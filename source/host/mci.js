// MCI digital video: the five music films (MS Video 1, 240x180, 15 fps, PCM sound) of Director's linked
// digital-video members, played through mciSendCommandA (MCI_OPEN with the stage as parent window, then
// PUT/WINDOW/PLAY/STATUS).
//
// The device keeps MCI's state and clock here, on the game thread: mode, position, the time format and the
// MM_MCINOTIFY that ends a PLAY ... NOTIFY. avi.js decodes; the picture goes straight onto the screen, over
// whatever Director paints there (MCIAVI has a child window of its own), and the sound to its own wave device.
//
// MCI constants: mmsystem.h / digitalv.h.

import { openAvi } from './avi.js';

const MCI_OPEN = 0x803, MCI_CLOSE = 0x804, MCI_PLAY = 0x806, MCI_SEEK = 0x807, MCI_STOP = 0x808,
  MCI_PAUSE = 0x809, MCI_INFO = 0x80A, MCI_GETDEVCAPS = 0x80B, MCI_SET = 0x80D, MCI_STATUS = 0x814,
  MCI_CUE = 0x830, MCI_REALIZE = 0x840, MCI_WINDOW = 0x841, MCI_PUT = 0x842, MCI_WHERE = 0x843,
  MCI_UPDATE = 0x854, MCI_RESUME = 0x855, MCI_SIGNAL = 0x81D, MCI_CONFIGURE = 0x87A, MCI_SETAUDIO = 0x873,
  MCI_SETVIDEO = 0x876;
const MCI_NOTIFY = 1, MCI_WAIT = 2, MCI_FROM = 4, MCI_TO = 8, MCI_TEST = 0x20;
const MCI_OPEN_ELEMENT = 0x200, MCI_OPEN_ALIAS = 0x400, MCI_OPEN_TYPE = 0x2000, MCI_OPEN_TYPE_ID = 0x1000;
const MCI_DGV_OPEN_PARENT = 0x20000;
const MCI_SEEK_TO_START = 0x100, MCI_SEEK_TO_END = 0x200;
const MCI_SET_TIME_FORMAT = 0x400;
const MCI_STATUS_ITEM = 0x100;
const MCI_WINDOW_HWND = 0x10000, MCI_WINDOW_STATE = 0x40000;
const MCI_RECT_SOURCE = 0x20000, MCI_RECT_DEST = 0x40000;
const MM_MCINOTIFY = 0x3B9, NOTIFY_SUCCESSFUL = 1, NOTIFY_SUPERSEDED = 2, NOTIFY_ABORTED = 4;
const MODE_STOP = 525, MODE_PLAY = 526, MODE_PAUSE = 529;
const FORMAT_MS = 0, FORMAT_FRAMES = 3;
const ERR_FILE_NOT_FOUND = 275, ERR_INVALID_DEVICE = 257, ERR_UNSUPPORTED = 274, ERR_NO_DEVICE = 306;

export function installMci(m, host) {
  const { u8, u32, g32, gi32, g16, gi16, p32, p16 } = m;
  const W = 'WINMM.DLL!';
  const { vfs } = host;
  const screen = host.screen, SW = screen.width, SH = screen.height;
  const AHEAD_MS = 1500, PIECE_MS = 250;           // sound handed over before it is due
  const trace = (s) => { if (host.traceMci) host.log(`mci ${s}`); };
  const devices = new Map();
  let nextId = 1;

  /** The name of the film that plays now, or ''. */
  host.filmPlaying = () => { for (const d of devices.values()) if (d.mode === MODE_PLAY) return d.file.split('\\').pop(); return ''; };
  /** Skips the film: it stands at its end at once and Director goes on, as after its last picture. */
  host.skipFilm = () => { for (const d of devices.values()) if (d.mode === MODE_PLAY) { stopSound(d); stopAt(d, d.toMs, MODE_STOP, true); notify(d, NOTIFY_SUCCESSFUL); } };

  const lengthMs = (d) => Math.round(d.frames * d.usPerFrame / 1000);
  /** The position now, in milliseconds from the start of the film. */
  const posMs = (d) => {
    if (d.mode !== MODE_PLAY) return d.pos;
    const p = d.pos + (host.nowMs() - d.since);
    return Math.min(p, d.toMs);
  };
  const toUnits = (d, ms) => (d.format === FORMAT_FRAMES ? Math.min(d.frames, Math.floor(ms * 1000 / d.usPerFrame)) : Math.round(ms));
  const fromUnits = (d, v) => (d.format === FORMAT_FRAMES ? Math.round(v * d.usPerFrame / 1000) : v);
  const notify = (d, code) => {
    if (!d.notifyHwnd) return;
    const hwnd = d.notifyHwnd;
    d.notifyHwnd = 0;
    trace(`notify ${code} -> hwnd ${hwnd.toString(16)}`);
    host.postMessage(hwnd, MM_MCINOTIFY, code, d.id);
  };
  const shows = (d) => d.visible && d.painted;
  /** Draws the film's present picture on the screen, stretched to its rectangle when the two differ. */
  const paint = (d) => {
    const { film: f, x, y, w, h } = d, out = screen.pixels;
    screen.markDirty(x, y, x + w, y + h);
    for (let r = Math.max(0, -y); r < h && y + r < SH; r++) {
      const from = Math.floor(r * f.height / h) * f.width;
      for (let c = Math.max(0, -x), o = ((y + r) * SW + x + c) * 4; c < w && x + c < SW; c++, o += 4) {
        const v = f.pixels[from + (w === f.width ? c : Math.floor(c * f.width / w))], R = v >> 10 & 31, G = v >> 5 & 31, B = v & 31;
        out[o] = B << 3 | B >> 2; out[o + 1] = G << 3 | G >> 2; out[o + 2] = R << 3 | R >> 2;
      }
    }
  };
  // Director draws the stage under the film as well: the film stays on top, as a child window does
  const present = screen.present.bind(screen);
  screen.present = () => { for (const d of devices.values()) if (shows(d)) paint(d); present(); };
  const showAt = (d, ms) => { if (d.film.show(Math.floor(ms * 1000 / d.usPerFrame)) && shows(d)) screen.present(); };
  const uncover = (d) => { if (d.painted) { d.painted = false; const w = host.user.W(d.parent); if (w) host.user.invalidateTree(w); } };

  // the sound: PCM pieces for a wave device of its own, a little ahead of the clock
  const startSound = (d) => {
    const a = d.film.audio;
    if (!a) return;
    d.soundAt = Math.floor(d.pos * a.rate / 1000) * a.align;
    host.audio.open(d.wave = 0x70000 + d.id, a);
  };
  const feedSound = (d) => {
    const a = d.film.audio;
    if (!a || !d.wave) return;
    const perMs = a.rate * a.align / 1000, end = Math.floor(d.toMs * a.rate / 1000) * a.align;
    const n = Math.floor(a.rate * PIECE_MS / 1000) * a.align;
    while (d.soundAt < end && d.soundAt / perMs < posMs(d) + AHEAD_MS) {
      const pcm = d.film.pcm(d.soundAt, Math.min(n, end - d.soundAt));
      if (!pcm.length) { d.soundAt = end; break; }
      const wait = d.soundAt / perMs - posMs(d);
      d.soundAt += pcm.length;
      host.audio.submit(d.wave, pcm, wait);
    }
  };
  const stopSound = (d) => { if (d.wave) { host.audio.reset(d.wave); host.audio.close(d.wave); d.wave = 0; } };
  /** Where the film shows on the 640x480 screen: the parent window's client origin plus the PUT rectangle. */
  const place = (d) => {
    const [ox, oy] = host.clientOrigin ? host.clientOrigin(d.parent) : [0, 0];
    const r = d.dest || { l: 0, t: 0, r: d.width, b: d.height };
    const moved = d.x !== ox + r.l || d.y !== oy + r.t || d.w !== r.r - r.l || d.h !== r.b - r.t;
    if (moved && d.painted) uncover(d);
    d.x = ox + r.l; d.y = oy + r.t; d.w = r.r - r.l; d.h = r.b - r.t;
  };
  const stopAt = (d, ms, mode, end) => { d.pos = ms; d.mode = mode; if (!end) stopSound(d); showAt(d, ms); };
  const play = (d) => { stopSound(d); d.since = host.nowMs(); d.mode = MODE_PLAY; d.painted = true; showAt(d, d.pos); screen.present(); startSound(d); feedSound(d); };

  // PLAY ... NOTIFY ends when the clock passes the end: checked at the game's waits and clock reads
  const prevPoll = host.pollAsync;
  host.pollAsync = () => {
    prevPoll();
    for (const d of devices.values()) {
      if (d.mode !== MODE_PLAY) continue;
      showAt(d, posMs(d));
      feedSound(d);
      if (host.nowMs() - d.since + d.pos >= d.toMs) {
        stopAt(d, d.toMs, MODE_STOP, true);
        trace(`#${d.id} reached ${d.toMs} ms`);
        notify(d, NOTIFY_SUCCESSFUL);
      }
    }
  };
  const prevDue = host.nextAsyncDue;
  host.nextAsyncDue = () => {
    let due = prevDue();
    for (const d of devices.values()) if (d.mode === MODE_PLAY) {
      const next = (Math.floor(posMs(d) * 1000 / d.usPerFrame) + 1) * d.usPerFrame / 1000;
      due = Math.min(due, d.since - d.pos + Math.min(d.toMs, next));
    }
    return due;
  };

  const close = (d) => {
    if (d.mode === MODE_PLAY) notify(d, NOTIFY_ABORTED);
    stopSound(d);
    uncover(d);
    devices.delete(d.id);
  };

  const commands = {
    [MCI_OPEN]: (_, flags, p) => {
      const type = flags & MCI_OPEN_TYPE && !(flags & MCI_OPEN_TYPE_ID) ? m.cstr(g32(p + 8)) : '';
      const element = flags & MCI_OPEN_ELEMENT ? m.cstr(g32(p + 12)) : '';
      trace(`open type=${type} element=${element} flags=${flags.toString(16)}`);
      if (type && !/^(avivideo|digitalvideo)$/i.test(type)) return ERR_NO_DEVICE;
      if (!element) return ERR_NO_DEVICE;
      const st = vfs.stat(host.fullPath ? host.fullPath(element) : element);
      if (!st) return ERR_FILE_NOT_FOUND;
      const film = openAvi(vfs.size(st), (at, n) => { const b = new Uint8Array(n); vfs.read(st, at, n, b, 0); return b; });
      if (!film) return 296;                                   // MCIERR_INVALID_FILE
      const d = { id: nextId++, file: element, film, usPerFrame: film.usPerFrame, frames: film.frames, width: film.width, height: film.height,
        mode: MODE_STOP, pos: 0, since: 0, toMs: 0, format: FORMAT_FRAMES, wave: 0, soundAt: 0, painted: false,
        parent: flags & MCI_DGV_OPEN_PARENT ? g32(p + 24) : 0, dest: null, visible: true, notifyHwnd: 0 };
      d.toMs = lengthMs(d);
      devices.set(d.id, d);
      p32(p + 4, d.id);
      place(d);
      film.show(0);
      return 0;
    },
    [MCI_CLOSE]: (d) => { close(d); return 0; },
    [MCI_PLAY]: (d, flags, p) => {
      if (d.mode === MODE_PLAY) notify(d, NOTIFY_SUPERSEDED);
      const from = flags & MCI_FROM ? fromUnits(d, g32(p + 4)) : (d.pos >= lengthMs(d) ? lengthMs(d) : d.pos);
      d.toMs = flags & MCI_TO ? Math.min(lengthMs(d), fromUnits(d, g32(p + 8))) : lengthMs(d);
      d.pos = from;
      play(d);
      return 0;
    },
    [MCI_SEEK]: (d, flags, p) => {
      if (d.mode === MODE_PLAY) notify(d, NOTIFY_ABORTED);
      const to = flags & MCI_SEEK_TO_START ? 0 : flags & MCI_SEEK_TO_END ? lengthMs(d) : flags & MCI_TO ? fromUnits(d, g32(p + 4)) : d.pos;
      stopAt(d, Math.max(0, Math.min(lengthMs(d), to)), MODE_STOP);
      return 0;
    },
    [MCI_STOP]: (d) => { if (d.mode === MODE_PLAY) notify(d, NOTIFY_ABORTED); stopAt(d, posMs(d), MODE_STOP); return 0; },
    [MCI_PAUSE]: (d) => { if (d.mode === MODE_PLAY) notify(d, NOTIFY_ABORTED); stopAt(d, posMs(d), MODE_PAUSE); return 0; },
    [MCI_RESUME]: (d) => { if (d.mode === MODE_PAUSE) play(d); return 0; },
    [MCI_CUE]: () => 0,
    [MCI_REALIZE]: () => 0,
    [MCI_UPDATE]: (d) => { d.painted = true; if (d.visible) screen.present(); return 0; },
    [MCI_SIGNAL]: () => 0,
    [MCI_CONFIGURE]: () => 0,
    [MCI_SETAUDIO]: () => 0,
    [MCI_SETVIDEO]: () => 0,
    [MCI_SET]: (d, flags, p) => { if (flags & MCI_SET_TIME_FORMAT) d.format = g32(p + 4); return 0; },
    [MCI_STATUS]: (d, flags, p) => {
      if (!(flags & MCI_STATUS_ITEM)) return ERR_UNSUPPORTED;
      const item = g32(p + 8);
      let v;
      switch (item) {
        case 1: v = toUnits(d, lengthMs(d)); break;                    // MCI_STATUS_LENGTH
        case 2: v = toUnits(d, posMs(d)); break;                       // MCI_STATUS_POSITION
        case 3: v = 1; break;                                          // NUMBER_OF_TRACKS
        case 4: v = d.mode; break;                                     // MODE
        case 5: case 7: v = 1; break;                                  // MEDIA_PRESENT, READY
        case 6: v = d.format; break;                                   // TIME_FORMAT
        case 8: v = 1; break;                                          // CURRENT_TRACK
        case 0x4001: v = d.parent; break;                              // MCI_DGV_STATUS_HWND
        case 0x4003: v = 1000; break;                                  // MCI_DGV_STATUS_SPEED: normal
        case 0x400e: v = Math.round(1e9 / d.usPerFrame); break;        // MCI_DGV_STATUS_FRAME_RATE, frames per 1000 s
        case 0x4014: v = 0x80000001; break;                            // MCI_DGV_STATUS_AUDIO: MAKEMCIRESOURCE(MCI_ON, MCI_ON_S)
        case 0x4018: v = 0x80000001; break;                            // MCI_DGV_STATUS_VIDEO: on
        case 0x4019: v = 1000; break;                                  // MCI_DGV_STATUS_VOLUME: normal
        default: trace(`#${d.id} status item ${item.toString(16)} unsupported`); return ERR_UNSUPPORTED;
      }
      p32(p + 4, v >>> 0);
      return 0;
    },
    [MCI_GETDEVCAPS]: (d, flags, p) => {
      const item = g32(p + 8);
      // CAN_RECORD 1, HAS_AUDIO 2, HAS_VIDEO 3, DEVICE_TYPE 4 (MCI_DEVTYPE_DIGITAL_VIDEO 0x20A), USES_FILES 5, COMPOUND 6, CAN_EJECT 7, CAN_PLAY 8, CAN_SAVE 9
      const v = { 1: 0, 2: 1, 3: 1, 4: 0x20A, 5: 1, 6: 1, 7: 0, 8: 1, 9: 0 }[item];
      if (v === undefined) return ERR_UNSUPPORTED;
      p32(p + 4, v);
      return 0;
    },
    [MCI_INFO]: (d, flags, p) => {
      const out = g32(p + 4), max = g32(p + 8);
      const s = d.file.slice(0, Math.max(0, max - 1));
      for (let k = 0; k < s.length; k++) u8[out + k] = s.charCodeAt(k) & 0xFF;
      if (max) u8[out + s.length] = 0;
      return 0;
    },
    [MCI_WINDOW]: (d, flags, p) => {
      if (flags & MCI_WINDOW_HWND) { const h = g32(p + 4); d.parent = h || d.parent; }
      if (flags & MCI_WINDOW_STATE) { const on = g32(p + 8) !== 0; if (!on) uncover(d); d.visible = on; }   // SW_HIDE = 0
      place(d);
      return 0;
    },
    [MCI_PUT]: (d, flags, p) => {
      if (flags & MCI_RECT_DEST) {
        // MCI_DGV_RECT: left, top, width, height
        const l = g32(p + 4) | 0, t = g32(p + 8) | 0, w = g32(p + 12) | 0, h = g32(p + 16) | 0;
        d.dest = { l, t, r: l + w, b: t + h };
        place(d);
      }
      return 0;
    },
    [MCI_WHERE]: (d, flags, p) => {
      const r = flags & MCI_RECT_DEST && d.dest ? d.dest : { l: 0, t: 0, r: d.width, b: d.height };
      p32(p + 4, r.l); p32(p + 8, r.t); p32(p + 12, r.r - r.l); p32(p + 16, r.b - r.t);
      return 0;
    },
  };

  m.api(W + 'mciSendCommandA', 4, (id, msg, flags, p) => {
    const fn = commands[msg];
    let r;
    if (!fn) r = ERR_UNSUPPORTED;
    else if (msg === MCI_OPEN) r = fn(null, flags, p);
    else if (id === 0xFFFF && msg === MCI_CLOSE) { for (const d of [...devices.values()]) close(d); r = 0; }
    else {
      const d = devices.get(id);
      if (!d) r = ERR_INVALID_DEVICE;
      else if (flags & MCI_TEST && msg !== MCI_STATUS && msg !== MCI_WHERE && msg !== MCI_GETDEVCAPS && msg !== MCI_INFO) r = 0;   // digitalv.h MCI_TEST: only asks whether the command would work
      else {
        r = fn(d, flags, p);
        if (!r && flags & MCI_NOTIFY && p) {
          const cb = g32(p);
          if (msg === MCI_PLAY && d.mode === MODE_PLAY) d.notifyHwnd = cb;        // sent when the film ends
          else host.postMessage(cb, MM_MCINOTIFY, NOTIFY_SUCCESSFUL, d.id);
        }
      }
    }
    if (msg !== MCI_STATUS || host.traceMci > 1) trace(`cmd ${msg.toString(16)} dev ${id} flags ${flags.toString(16)} -> ${r}`);
    return r;
  });
  m.api(W + 'mciGetDeviceIDA', 1, (p) => { const a = m.cstr(p).toLowerCase(); for (const d of devices.values()) if (d.file.toLowerCase() === a) return d.id; return 0; });
  m.api(W + 'mciGetErrorStringA', 3, (err, p, n) => {
    const s = `MCI error ${err}`;
    for (let k = 0; k < Math.min(s.length, n - 1); k++) u8[p + k] = s.charCodeAt(k);
    if (n) u8[p + Math.min(s.length, n - 1)] = 0;
    return 1;
  });
  m.api(W + 'mciSendStringA', 4, (p) => { trace(`string "${m.cstr(p)}" unsupported`); return ERR_UNSUPPORTED; });
}
