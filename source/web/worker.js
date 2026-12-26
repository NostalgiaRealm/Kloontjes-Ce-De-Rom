// Game thread. Runs the recompiled Director 5 projector (MMATHS95.EXE) and the Smacker Xtra exactly as
// the original ran its thread: WinMain's own message loop, with PeekMessage/Sleep style waits blocking
// this worker (Atomics.wait). The page stays responsive because nothing of the game runs on it; it
// presents the shared frame buffer, plays the wave device and feeds input into a shared ring.
//
// Skipping (CTRL.SKIP, set by the page): while a spoken line (a file in SOUNDS or FMOVIES\\ROOMSNDS)
// plays, the game clock runs without waiting (every wait the game makes passes at once), the page plays
// no sound and input is dropped; when the line has ended the clock runs normally again and the game is
// where the line's natural end would have taken it. The films (LOGOS, OS4N, WIN) keep the original's own
// skip, a mouse click. See docs/recompiler.md, "Skipping".
import { digitFont, isNumber, digitRaster } from '../host/digits.js';
import { createGame } from '../host/runtime.js';
import { RangeReader } from '../host/vfs.js';
import { INSTALL_DIR, INSTALLED, SAVES_PATH, lingoIni } from '../host/install.js';
import { syncGet, fetchOk, onServerBusy, gateCounts, HttpError } from './fetch-gate.js';

const CTRL = { WAKE: 0, IN_WRITE: 1, IN_READ: 2, PAUSED: 3, FRAME: 4, STOP: 5, ANSWER: 6, PALETTE: 7, DIRTY: 8, SKIP: 9, TALK: 10, FILM: 11, TAP: 12, RETRY: 13, DEBUG: 14, LINGO: 15, NAME: 16 };
const RING = 256, REC = 6;
let ctrl, ring, pixels, palette, command;
let t0 = 0, pausedTotal = 0, skipped = 0, skipping = false, gameRef = null;
let baseUrl = '', gameUrl = '';
const post = (msg, transfer) => self.postMessage(msg, transfer || []);
const log = (s) => post({ t: 'log', s });

const now = () => performance.now() - t0 - pausedTotal + skipped;
// The spoken lines playing now. Director streams `sound playFile` from the open file and closes it when
// the last samples are queued, so a line plays while its file is open and until the queue has drained.
const SPEECH = /\\(SOUNDS|ROOMSNDS)\\[^\\]+\.AIF$/i;
const lines = new Map();     // file handle -> { file, end }
const voiceLines = () => {
  const t = now();
  for (const [h, l] of lines) if (l.end <= t) lines.delete(h);
  return [...lines.values()];
};
// the film the Smacker Xtra has open, and the movie the player has open (MENU1, MOV01XX, FIND1, EXIT...)
let film = '', movie = '';
const fileOpened = (p, h) => {
  const name = p.split('\\').pop().toUpperCase();
  // short effects (under about 1.5 s) are not lines: nothing to skip
  if (SPEECH.test(p)) { if (gameRef.host.vfs.stat(p).size > 66000) lines.set(h, { file: name, end: Infinity }); post({ t: 'line', file: name }); }
  else if (name.endsWith('.SMK')) { film = name; post({ t: 'film', name }); }
  else if (name.endsWith('.DIR') && name !== movie + '.DIR') { movie = name.slice(0, -4); post({ t: 'movie', name: movie }); }
};
const fileClosed = (p, h) => {
  const l = lines.get(h);
  if (l) l.end = gameRef.host.waveEnd();
  if (/\.SMK$/i.test(p)) film = '';
};
// A tap or click on the game during a spoken line (CTRL.TAP, main.js): the game gets it as always; when
// it did nothing with it (the same line still plays 250 ms of game time after the release, no new line
// started) the line is skipped. Help stops on a press by itself. 1 = pressed, 2 = released.
const TAP_MS = 250;
let tapArm = null;
const checkTap = () => {
  const tap = Atomics.load(ctrl, CTRL.TAP);
  if (!tapArm) return;
  if (tap === 0) { tapArm = null; return; }
  if (tap === 2 && tapArm.at === Infinity) { tapArm.at = now() + TAP_MS; tapArm.upTo = Atomics.load(ctrl, CTRL.IN_WRITE); }
  if (now() < tapArm.at || ((Atomics.load(ctrl, CTRL.IN_READ) - tapArm.upTo) | 0) < 0) return;
  const playing = voiceLines();
  if (playing.length && playing.every((b) => tapArm.lines.includes(b))) Atomics.store(ctrl, CTRL.SKIP, 1);
  tapArm = null;
  Atomics.store(ctrl, CTRL.TAP, 0);
};
/** Starts or ends a skip; true while one runs (the game's waits then pass at once). */
const skipState = () => {
  if (!gameRef) return false;
  Atomics.store(ctrl, CTRL.FILM, film ? 1 : 0);
  if (!skipping) checkTap();
  const want = Atomics.load(ctrl, CTRL.SKIP) !== 0;
  const talk = voiceLines().length > 0;
  Atomics.store(ctrl, CTRL.TALK, talk ? 1 : 0);
  if (!skipping && want && talk) { skipping = true; post({ t: 'audio', op: 'mute', on: true }); }
  else if (skipping && !talk) {
    skipping = false;
    Atomics.store(ctrl, CTRL.SKIP, 0);
    // input given during the skip is not the game's: drop it
    Atomics.store(ctrl, CTRL.IN_READ, Atomics.load(ctrl, CTRL.IN_WRITE));
    post({ t: 'audio', op: 'mute', on: false });
  } else if (!want && !talk) Atomics.store(ctrl, CTRL.SKIP, 0);
  return skipping;
};
// Lingo for the running player (page: developer section and checks). CTRL.LINGO: 1 = statements, run when
// no handler runs; 2 = an expression, evaluated at the next wait. The answer goes back as a message.
const runCommand = () => {
  const kind = Atomics.load(ctrl, CTRL.LINGO);
  if (!gameRef || busyLingo) return;
  busyLingo = true;
  try { gameRef.host.fixes.poll(); } finally { busyLingo = false; }
  const d = gameRef.host.director;
  if (kind && (kind === 1 ? d.idle() : d.ready())) {
    let text = '';
    for (let k = 1; k <= command[0]; k++) text += String.fromCharCode(command[k]);
    busyLingo = true;
    let r = '';
    try { r = kind === 1 ? (d.run(text), '') : kind === 2 ? d.value(text) : spots(d); } finally { busyLingo = false; }
    Atomics.store(ctrl, CTRL.LINGO, 0);
    post({ t: 'lingo', r });
  }
  // the name field of the save screen (EXIT.DIR `saveit`: sprite 11 becomes visible and editable) is 1,
  // the list of saved games (MENU1.DIR frames 18 to 25), which has no way back of its own, is 2
  if (movie !== 'EXIT' && movie !== 'MENU1') { if (nameShown) Atomics.store(ctrl, CTRL.NAME, nameShown = 0); return; }
  const t = performance.now();
  if (t - nameAt < 200 || !d.ready()) return;
  nameAt = t;
  busyLingo = true;
  try {
    nameShown = movie === 'MENU1' ? (/^(1[89]|2[0-5])$/.test(d.value('the frame')) ? 2 : 0) : d.value('the visible of sprite 11 and the editableText of sprite 11') === '1' ? 1 : 0;
    if (nameShown === 1) { const v = d.value('field "username"'); if (v !== nameText) post({ t: 'name', text: nameText = v }); }
  } finally { busyLingo = false; }
  Atomics.store(ctrl, CTRL.NAME, nameShown);
};
let nameShown = 0, nameAt = 0, nameText = '';
/** [left, top, right, bottom] of every visible sprite that has a script or a cast member with one. */
const spots = (d) => {
  const out = [];
  for (let n = 1; n <= 48; n++) {
    const v = d.value(`the visible of sprite ${n} && the left of sprite ${n} && the top of sprite ${n} && the right of sprite ${n} && the bottom of sprite ${n} && the memberNum of sprite ${n} && the castLibNum of sprite ${n} && the scriptNum of sprite ${n}`).split(' ').map(Number);
    if (v[0] !== 1 || !(v[5] > 0) || !(v[6] > 0)) continue;
    if (!(v[7] > 0) && !/on\s+mouse/i.test(d.value(`the scriptText of member ${v[5]} of castLib ${v[6]}`))) continue;
    const l = Math.max(0, v[1]), t = Math.max(0, v[2]), r = Math.min(640, v[3]), b = Math.min(480, v[4]);
    if (r - l < 4 || b - t < 4 || (r - l) * (b - t) > 640 * 480 * 0.6) continue;
    out.push([l, t, r, b]);
  }
  return out;
};
let busyLingo = false;
/** While the page is hidden or paused the game thread stops here and its clock does not run. */
const checkPause = () => {
  if (!Atomics.load(ctrl, CTRL.PAUSED)) return;
  const t = performance.now();
  while (Atomics.load(ctrl, CTRL.PAUSED)) Atomics.wait(ctrl, CTRL.PAUSED, 1, 500);
  pausedTotal += performance.now() - t;
};
// Memory figures for the page (__game.memory(), tools/measure.mjs): written at most every 500 ms
// into CTRL[20..27]: the game's heap in use and top, the VirtualAlloc pages, headroom, the
// file-piece cache, DirectSound sample bytes and buffer count, heap high water, Wasm memory (KB except the count).
let statsAt = 0;
const publishStats = () => {
  const t = performance.now();
  if (!gameRef || t - statsAt < 500) return;
  statsAt = t;
  const h = gameRef.host.heap, L = gameRef.m.layout;
  const dsBytes = 0, dsCount = 0;
  const kb = (x) => Math.round(x / 1024);
  const v = [kb(h.bytesInUse), kb(h.bump - L.HEAP_BASE), kb(h.limit - h.pageBump), kb(h.pageBump - h.bump), kb(self.cacheStats ? self.cacheStats().cached : 0), kb(dsBytes), dsCount, kb(h.highWater - L.HEAP_BASE), L.MEM_PAGES * 64];
  for (let k = 0; k < v.length; k++) Atomics.store(ctrl, 20 + k, v[k]);
};
const waitWake = (ms) => {
  checkPause();
  if (Atomics.load(ctrl, CTRL.DEBUG) && self.sendBlocks) { Atomics.store(ctrl, CTRL.DEBUG, 0); self.sendBlocks(); }
  publishStats();
  publishLoad();
  runCommand();
  if (skipState()) { skipped += Math.max(1, ms); return; }
  if (Atomics.load(ctrl, CTRL.IN_WRITE) !== Atomics.load(ctrl, CTRL.IN_READ)) return;
  const v = Atomics.load(ctrl, CTRL.WAKE);
  if (ms > 0) { const t = performance.now(); Atomics.wait(ctrl, CTRL.WAKE, v, ms); idleMs += performance.now() - t; }
  checkPause();
};
// Game-thread load: CTRL[30] = milliseconds spent waiting (idle) since start, CTRL[31] = since start
// in all (both minus pauses would need the pause time; measure.mjs samples them in play).
let idleMs = 0;
const t0Load = performance.now();
const publishLoad = () => { Atomics.store(ctrl, 30, Math.round(idleMs)); Atomics.store(ctrl, 31, Math.round(performance.now() - t0Load)); };

// Every download of the game goes through one gate (fetch-gate.js): a host that refuses requests
// (429/503) pauses them all, the game's clock stopped as in a pause. When the gate gives up, the
// page asks the player to retry (CTRL.RETRY); the game waits where it is, nothing is lost.
onServerBusy((n) => post({ t: 'net', ...n }));
const blockFor = (ms) => {
  const t = performance.now();
  Atomics.wait(new Int32Array(new SharedArrayBuffer(4)), 0, 0, ms);
  pausedTotal += performance.now() - t;
};
const waitForRetry = (err) => {
  post({ t: 'net', state: 'failed', url: err.url, status: err.status, message: err.message });
  const v = Atomics.load(ctrl, CTRL.RETRY);
  const t = performance.now();
  while (Atomics.load(ctrl, CTRL.RETRY) === v) Atomics.wait(ctrl, CTRL.RETRY, v, 1000);
  pausedTotal += performance.now() - t;
  post({ t: 'net', state: 'ok' });
};
function fetchSync(url, start, len, size) {
  for (;;) {
    try { return syncGet(url, start, len, size, blockFor); } catch (e) { if (!(e instanceof HttpError)) throw e; waitForRetry(e); }
  }
}
/** The same for the start-up downloads (before the game thread runs). */
async function fetchStart(url) {
  for (;;) {
    try { return await fetchOk(url); } catch (e) {
      if (!(e instanceof HttpError)) throw e;
      post({ t: 'net', state: 'failed', url: e.url, status: e.status, message: e.message });
      const v = Atomics.load(ctrl, CTRL.RETRY);
      while (Atomics.load(ctrl, CTRL.RETRY) === v) await new Promise((r) => setTimeout(r, 250));
      post({ t: 'net', state: 'ok' });
    }
  }
}
self.netCounts = gateCounts;

// --- text: canvas fonts stand in for the Windows font mapper --------------------------
const textCanvas = new OffscreenCanvas(8, 8);
const textCtx = textCanvas.getContext('2d', { willReadFrequently: true });
const FACE = { 'system': 'Arial, Helvetica, sans-serif', 'ms sans serif': 'Arial, Helvetica, sans-serif', 'courier new': '"Courier New", Courier, monospace', 'courier': '"Courier New", Courier, monospace', 'arial': 'Arial, Helvetica, sans-serif', 'times new roman': '"Times New Roman", Times, serif', 'fixedsys': '"Courier New", monospace', 'terminal': '"Courier New", monospace' };
// Ascent, descent and external leading of Windows' Arial at 9 to 36 px (GetTextMetrics), upright and italic: Director
// sets its line height from them (FUN_00416930, FUN_00423eb0: ascent + descent + leading + 1).
const ARIAL = ['9 3 0,10 3 0,11 3 0,12 3 0,13 3 0,13 3 0,14 3 0,15 3 1,15 4 1,17 4 1,18 4 1,19 4 1,19 5 1,20 5 1,21 5 1,21 6 1,23 5 1,25 6 1,26 6 1,26 6 1,27 6 1,28 7 1,28 7 1,29 7 1,31 7 1,32 7 1,32 8 1,33 8 1',
  '9 3 0,10 3 0,11 3 0,12 3 0,13 3 0,13 3 0,14 3 0,16 3 1,16 4 1,17 5 1,18 5 1,19 5 1,19 5 1,20 6 1,22 6 1,22 6 1,23 6 1,24 6 1,25 6 1,25 6 1,27 7 1,28 7 1,29 7 1,29 8 1,30 8 1,31 8 1,32 8 1,33 8 1'].map((r) => r.split(',').map((x) => x.split(' ').map(Number)));
const fontCache = new Map();
const cssFont = (f) => {
  const key = f.h;
  let c = fontCache.get(key);
  if (c && c.height === f.height && c.face === f.face && c.weight === f.weight) return c;
  // lfHeight < 0 asks for a character height (em); > 0 for a cell height (em + internal leading)
  const em = Math.max(4, Math.round(f.cell ? f.height * 0.87 : f.height));
  const family = FACE[f.face.toLowerCase()] || `"${f.face}", ${(f.pitch & 3) === 1 ? 'monospace' : 'sans-serif'}`;
  const css = `${f.italic ? 'italic ' : ''}${f.weight >= 600 ? 'bold ' : ''}${em}px ${family}`;
  textCtx.font = css;
  const mm = textCtx.measureText('Mgjpqy|Ä');
  const known = family.startsWith('Arial') && ARIAL[f.italic ? 1 : 0][em - 9];
  const [ascent, descent, leading] = known || [Math.ceil(mm.fontBoundingBoxAscent || em * 0.9), Math.ceil(mm.fontBoundingBoxDescent || em * 0.25), 0];
  c = { css, em, ascent, descent, leading, height: f.height, face: f.face, weight: f.weight, ave: Math.round(textCtx.measureText('abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ').width / 52), max: Math.ceil(textCtx.measureText('W').width) };
  fontCache.set(key, c);
  return c;
};
const text = {
  metrics: (f) => { const d = digitFont(f); if (d) return { height: d.ascent + d.descent, ascent: d.ascent, descent: d.descent, internalLeading: 3, aveWidth: d.advance, maxWidth: d.advance }; const c = cssFont(f); return { height: c.ascent + c.descent, externalLeading: c.leading, ascent: c.ascent, descent: c.descent, internalLeading: Math.max(0, c.ascent + c.descent - c.em), aveWidth: c.ave, maxWidth: c.max }; },
  width: (f, s) => { const d = digitFont(f); if (d && isNumber(s)) return s.length * d.advance; const c = cssFont(f); textCtx.font = c.css; return Math.round(textCtx.measureText(s).width); },
  raster: (f, s) => {
    const d0 = digitFont(f);
    if (d0 && isNumber(s)) return digitRaster(d0, s);
    const c = cssFont(f);
    textCtx.font = c.css;
    const w = Math.max(1, Math.ceil(textCtx.measureText(s).width) + 2);
    const h = c.ascent + c.descent;
    if (textCanvas.width < w || textCanvas.height < h) { textCanvas.width = Math.max(textCanvas.width, w); textCanvas.height = Math.max(textCanvas.height, h); }
    textCtx.clearRect(0, 0, w, h);
    textCtx.font = c.css;
    textCtx.fillStyle = '#fff';
    textCtx.textBaseline = 'alphabetic';
    textCtx.fillText(s, 0, c.ascent);
    const d = textCtx.getImageData(0, 0, w, h).data;
    const alpha = new Uint8Array(w * h);
    for (let k = 0; k < w * h; k++) alpha[k] = d[k * 4 + 3];
    return { w, h, alpha };
  },
};

async function start(init) {
  ctrl = new Int32Array(init.ctrl);
  ring = new Int32Array(init.ring);
  pixels = new Uint8Array(init.pixels);
  palette = new Uint32Array(init.palette);
  command = new Uint16Array(init.command);
  baseUrl = init.baseUrl;
  gameUrl = init.gameUrl || baseUrl + 'game/';
  const manifest = init.manifest;
  const settings = new Map(init.settings || []);
  post({ t: 'status', s: 'loading' });
  // one after the other: a limited host sees three requests, not three at once
  const wasmBytes = await (await fetchStart(gameUrl + 'kloontje.wasm')).arrayBuffer();
  const meta = await (await fetchStart(gameUrl + 'kloontje.meta.json')).json();
  const codeMap = await (await fetchStart(gameUrl + 'kloontje.codemap.bin')).arrayBuffer();
  const wasm = await WebAssembly.compile(wasmBytes);
  // The installed folder (C:) and the CD (D:), as on disc, unmodified. A file is fetched when the
  // game first reads it, in 256 KB pieces (a block cache per file), and kept while it is open.
  // One budget for all files' cached pieces (CACHE_BYTES): the oldest pieces go first. The game
  // copies what it uses into its own memory (casts, sounds), so a piece is only needed again when
  // a file is read a second time.
  const CACHE_BYTES = 24 << 20;
  const files = [];
  const lru = new Map();       // reader -> bytes held, in order of last fetch
  let cached = 0;
  const trim = () => {
    cached = 0;
    for (const [r] of lru) for (const b of r.blocks.values()) cached += b.length;
    for (const [r] of lru) {
      if (cached <= CACHE_BYTES) break;
      for (const b of r.blocks.values()) cached -= b.length;
      r.blocks.clear();
      lru.delete(r);
    }
  };
  for (const f of manifest.files) {
    const url = baseUrl + f.url;
    const reader = new RangeReader(f.size, (off, len) => {
      const data = fetchSync(url, off, len, f.size);
      lru.delete(reader); lru.set(reader, 1);
      cached += data.length;
      if (cached > CACHE_BYTES) trim();      // (the reader being read was just moved to the end: it goes last)
      return data;
    }, 1 << 18, 8);
    files.push({ path: f.path, size: f.size, reader });
  }
  // what the original setup puts on the hard disk; the saved games are the player's (or this session's) own
  for (const [name, disc] of Object.entries(INSTALLED)) {
    if (name === 'saves.cst') continue;
    const f = files.find((x) => x.path.toUpperCase() === 'D:\\' + disc);
    files.push({ path: INSTALL_DIR + '\\' + name, size: f.size, reader: f.reader });
  }
  const blank = manifest.files.find((f) => f.path.toUpperCase() === 'D:\\SAVES.CST');
  files.push({ path: SAVES_PATH, persist: true, data: init.saves ? new Uint8Array(init.saves) : fetchSync(baseUrl + blank.url, 0, blank.size, blank.size).slice() });
  files.push({ path: INSTALL_DIR + '\\lingo.ini', data: lingoIni(init.lang || 'nl') });
  self.cacheStats = () => ({ cached, files: lru.size });
  // checks (?debug, CTRL.DEBUG): copies of the cached pieces of every file, to compare with the
  // release files (tools/check-rate-limit.mjs); answered from the game's waits (waitWake)
  if (init.debug) self.sendBlocks = () => {
    const out = [];
    for (const f of manifest.files) {
      const r = files.find((x) => x.path === f.path).reader;
      for (const [k, b] of r.blocks) out.push({ url: f.url, start: k * r.blockSize, bytes: b.slice() });
    }
    post({ t: 'blocks', r: { blocks: out, net: gateCounts() } });
  };
  let presented = 0;
  const platform = {
    log,
    // a script that waits for a line in a tight loop (repeat while soundBusy) never sleeps: the clock runs on here too
    nowMs: () => { if (skipping && skipState()) skipped += 4; return now(); },
    wallClockMs: () => Date.now(),
    sleep: (ms) => {
      checkPause();
      if (skipState()) { skipped += ms; return; }
      const end = performance.now() + ms;
      // a private wait: input must not cut a Sleep short
      const cell = new Int32Array(new SharedArrayBuffer(4));
      let left = ms;
      while (left > 0) { const t = performance.now(); Atomics.wait(cell, 0, 0, left); idleMs += performance.now() - t; left = end - performance.now(); }
      checkPause();
    },
    waitForInput: (ms) => waitWake(ms),
    idle: () => waitWake(1),
    wake: () => {},
    screen: {
      width: 640, height: 480, pixels, palette,
      markDirty: () => {},
      present: () => { Atomics.add(ctrl, CTRL.FRAME, 1); presented++; },
      paletteChanged: () => { Atomics.add(ctrl, CTRL.FRAME, 1); Atomics.add(ctrl, CTRL.PALETTE, 1); },
    },
    input: {
      poll: () => {
        if (skipping) { Atomics.store(ctrl, CTRL.IN_READ, Atomics.load(ctrl, CTRL.IN_WRITE)); return null; }
        let r = Atomics.load(ctrl, CTRL.IN_READ);
        const w = Atomics.load(ctrl, CTRL.IN_WRITE);
        if (r === w) return null;
        // a tap during a spoken line: note the lines playing before the game sees the press
        if (!tapArm && Atomics.load(ctrl, CTRL.TAP) === 1) tapArm = { lines: voiceLines(), at: Infinity, upTo: 0 };
        const out = [];
        while (r !== w) {
          const o = (r % RING) * REC;
          const type = ring[o];
          if (type === 1) out.push({ type: 'move', x: ring[o + 1], y: ring[o + 2] });
          else if (type === 2) out.push({ type: 'down', x: ring[o + 1], y: ring[o + 2], button: ring[o + 3] });
          else if (type === 3) out.push({ type: 'up', x: ring[o + 1], y: ring[o + 2], button: ring[o + 3] });
          else if (type === 4) out.push({ type: 'keydown', vk: ring[o + 1], ch: ring[o + 2], scan: ring[o + 3] });
          else if (type === 5) out.push({ type: 'keyup', vk: ring[o + 1], scan: ring[o + 3] });
          else if (type === 6) out.push({ type: 'cancel' });
          else if (type === 7) out.push({ type: 'close' });
          else if (type === 8) out.push({ type: 'command', hwnd: ring[o + 1], id: ring[o + 2] });
          r = (r + 1) | 0;
        }
        Atomics.store(ctrl, CTRL.IN_READ, r);
        return out;
      },
    },
    audio: {
      open: (h, fmt) => post({ t: 'audio', op: 'open', h, fmt }),
      submit: (h, pcm, delayMs) => skipping || post({ t: 'audio', op: 'submit', h, pcm, delayMs }, [pcm.buffer]),
      reset: (h) => post({ t: 'audio', op: 'reset', h }),
      close: (h) => post({ t: 'audio', op: 'close', h }),
      setVolume: (l, r) => post({ t: 'audio', op: 'volume', l, r }),
    },
    text,
    settings,
    saveSettings: () => post({ t: 'settings', entries: [...settings] }),
    // Only the saved games are kept (SAVES.CST on the hard disk). The projector also writes its xobglu
    // libraries and Director its preferences to C:\\WINDOWS; those live for the session.
    persistFile: (p, data) => { if (p.toUpperCase() === SAVES_PATH.toUpperCase() && data) post({ t: 'persist', data }, [data.buffer]); },
    messageBox: (textStr, caption, type) => {
      // modal: the game thread waits for the answer, its clock stopped, as a real MessageBox would block it
      Atomics.store(ctrl, CTRL.ANSWER, 0);
      post({ t: 'messagebox', text: textStr, caption, type });
      const t = performance.now();
      while (!Atomics.load(ctrl, CTRL.ANSWER)) Atomics.wait(ctrl, CTRL.ANSWER, 0, 500);
      pausedTotal += performance.now() - t;
      return Atomics.load(ctrl, CTRL.ANSWER);
    },
    beep: () => post({ t: 'beep' }),
    showHelp: (file) => post({ t: 'help', file }),
    // The game has no Print command (docs/functional-parity.md): no printer is offered.
    canPrint: () => false,
    printPage: () => {},
    showDialog: (spec) => post({ t: 'dialog', spec }),
    hideDialog: (hwnd) => post({ t: 'dialog', close: hwnd }),
    cursorChanged: (c, visible) => {
      if (!c || !visible) post({ t: 'cursor', none: !visible });
      else if (c.css) post({ t: 'cursor', css: c.css });
      else post({ t: 'cursor', key: c.key, w: c.w, h: c.h, hx: c.hx, hy: c.hy, rgba: c.sent ? null : c.rgba });
      if (c && c.rgba) c.sent = true;
    },
  };
  const game = await createGame({ wasm, meta, codeMap: new Uint8Array(codeMap), platform, files });
  gameRef = game;
  game.host.onFileOpen = fileOpened;
  game.host.onFileClose = fileClosed;
  game.host.onFileMissing = (path) => { const name = path.split('\\').pop().toUpperCase(); if (/\.(AIF|WAV|SMK)$/.test(name)) post({ t: 'missing', name }); };
  if (game.host.unbound.length) log('unbound imports: ' + game.host.unbound.join(' '));
  if (init.debug) { self.game = game; }
  post({ t: 'running' });
  t0 = performance.now();
  pausedTotal = 0;
  let code = 0;
  try {
    code = game.run();
    post({ t: 'exit', code });
  } catch (e) {
    post({ t: 'crash', message: String(e && e.message ? e.message : e), stack: e && e.stack ? String(e.stack).split('\n').slice(0, 24).join('\n') : '' });
  }
}

self.onmessage = (e) => {
  if (e.data.t === 'start') start(e.data).catch((err) => post({ t: 'crash', message: String(err && err.message ? err.message : err), stack: err && err.stack ? String(err.stack) : '' }));
};
