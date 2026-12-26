// Page side of the port: presents the game thread's 640x480 indexed frame buffer, plays the wave
// device and feeds pointer, keyboard, touch and controller input into the shared input ring.
// No game logic runs here. See docs/recompiler.md.
import { fetchOk, onServerBusy, HttpError } from './fetch-gate.js';
import { TEXTS } from './texts.js';
import { createDevTools } from './dev.js';

const CTRL = { WAKE: 0, IN_WRITE: 1, IN_READ: 2, PAUSED: 3, FRAME: 4, STOP: 5, ANSWER: 6, PALETTE: 7, DIRTY: 8, SKIP: 9, TALK: 10, FILM: 11, TAP: 12, RETRY: 13, DEBUG: 14, LINGO: 15, NAME: 16 };
const RING = 256, REC = 6;
const SW = 640, SH = 480;
const $ = (id) => document.getElementById(id);
const canvas = $('screen');
const stage = $('stage');
const bar = $('bar');
const statusEl = $('status');
const params = new URLSearchParams(location.search);
const baseUrl = new URL('.', location.href).href;
// This release's own files (code, recompiled module, manifest) live under v/<version>/ next to the
// page (tools/build.mjs): a new release has new addresses, so a tab left open on an old release
// keeps reading its own release's files, never a mix. The disc files (disc/…) are the CD's own
// bytes in every release and keep their addresses.
const gameUrl = new URL('../../game/', import.meta.url).href;

// --- settings -------------------------------------------------------------------------
const DEFAULTS = { smooth: 'smooth', volume: 100, mute: false, hover: false, pad: 100, skipButton: true, fps: false, lang: /^nl\b/i.test(navigator.language || 'nl') ? 'nl' : 'en' };
const LS = { ui: 'kloontje.ui', store: 'kloontje.store', saves: 'kloontje.saves', reload: 'kloontje.coi-reload' };
const loadJson = (k, d) => { try { const v = localStorage.getItem(k); return v ? JSON.parse(v) : d; } catch (e) { return d; } };
const saveJson = (k, v) => { try { localStorage.setItem(k, JSON.stringify(v)); return true; } catch (e) { return false; } };
const ui = { ...DEFAULTS, ...loadJson(LS.ui, {}) };
const saveUi = () => saveJson(LS.ui, ui);
let T = TEXTS[ui.lang] || TEXTS.nl;
function applyTexts() {
  T = TEXTS[ui.lang] || TEXTS.nl;
  document.documentElement.lang = ui.lang;
  for (const el of document.querySelectorAll('[data-t]')) if (typeof T[el.dataset.t] === 'string') el.textContent = T[el.dataset.t];
  for (const el of document.querySelectorAll('[data-title]')) { el.title = T[el.dataset.title]; if (el.id !== 'b-skip') el.setAttribute('aria-label', T[el.dataset.title]); }
}

// --- shared state with the game thread ------------------------------------------------
let ctrl = null, ring = null, pixels = null, palette = null, command = null, worker = null;
let running = false, paused = false, userPaused = false;
const isolated = typeof SharedArrayBuffer !== 'undefined' && self.crossOriginIsolated;

function pushInput(type, a = 0, b = 0, c = 0, d = 0) {
  if (!running) return;
  const w = Atomics.load(ctrl, CTRL.IN_WRITE);
  const r = Atomics.load(ctrl, CTRL.IN_READ);
  if (((w - r) | 0) >= RING - 1) return;            // ring full: drop (moves are frequent, the newest follows)
  const o = (w % RING) * REC;
  ring[o] = type; ring[o + 1] = a; ring[o + 2] = b; ring[o + 3] = c; ring[o + 4] = d;
  Atomics.store(ctrl, CTRL.IN_WRITE, (w + 1) | 0);
  Atomics.add(ctrl, CTRL.WAKE, 1);
  Atomics.notify(ctrl, CTRL.WAKE);
}

// --- layout and presentation ------------------------------------------------------------
const src = document.createElement('canvas');
src.width = SW; src.height = SH;
const srcCtx = src.getContext('2d');
const frame = srcCtx.createImageData(SW, SH);
const frame32 = new Uint32Array(frame.data.buffer);
const pal32 = new Uint32Array(256);
const ctx = canvas.getContext('2d', { alpha: false, desynchronized: true });
let scene = { x: 0, y: 0, w: SW, h: SH };       // scene rectangle in canvas backing pixels
let sceneCss = { x: 0, y: 0, w: SW, h: SH };    // same in CSS pixels relative to the stage
let lastFrame = -1, needRedraw = true;
const perf = { frames: 0, last: performance.now(), fps: 0, worst: 0, lastT: 0, samples: [] };

function layout() {
  const cw = Math.max(1, stage.clientWidth), ch = Math.max(1, stage.clientHeight);
  const dpr = window.devicePixelRatio || 1;
  const bw = Math.min(8192, Math.max(1, Math.round(cw * dpr))), bh = Math.min(8192, Math.max(1, Math.round(ch * dpr)));
  if (canvas.width !== bw || canvas.height !== bh) { canvas.width = bw; canvas.height = bh; }
  canvas.style.width = cw + 'px';
  canvas.style.height = ch + 'px';
  const fit = Math.min(bw / SW, bh / SH);
  const w = Math.round(SW * fit), h = Math.round(SH * fit);
  scene = { x: Math.floor((bw - w) / 2), y: Math.floor((bh - h) / 2), w, h };
  sceneCss = { x: scene.x * cw / bw, y: scene.y * ch / bh, w: w * cw / bw, h: h * ch / bh };
  // the toolbar sits on the bars beside or below the picture when there is room, else small in a corner
  const side = sceneCss.x, below = ch - (sceneCss.y + sceneCss.h);
  // fingers need 44 px buttons (style.css, pointer: coarse): the bars are then 56 px wide or high
  const need = matchMedia('(pointer: coarse)').matches ? 56 : 46;
  bar.dataset.mode = side >= need ? 'side' : below >= need ? 'bottom' : 'float';
  $('s-info').textContent = `${w} × ${h} px (640 × 480)`;
  needRedraw = true;
  cursorScaleChanged();
  if (!vcursor.hidden) placeVirtualCursor();
  placeOverlays();
}

function draw() {
  const f = Atomics.load(ctrl, CTRL.FRAME);
  if (f === lastFrame && !needRedraw) return false;
  lastFrame = f;
  needRedraw = false;
  for (let k = 0; k < 256; k++) { const c = palette[k]; pal32[k] = 0xFF000000 | ((c & 0xFF) << 16) | (c & 0xFF00) | ((c >> 16) & 0xFF); }
  const n = SW * SH;
  for (let k = 0; k < n; k++) frame32[k] = pal32[pixels[k]];
  const t0 = performance.now();
  srcCtx.putImageData(frame, 0, 0);
  ctx.imageSmoothingEnabled = ui.smooth === 'smooth';
  if (scene.x > 0 || scene.y > 0) { ctx.fillStyle = '#000'; ctx.fillRect(0, 0, canvas.width, canvas.height); }
  ctx.drawImage(src, scene.x, scene.y, scene.w, scene.h);
  if (perf.recording) perf.draws.push(performance.now() - t0);
  return true;
}

function tick(t) {
  requestAnimationFrame(tick);
  pollGamepad(t);                                      // also on the start card and after the end
  if (!running) return;
  if (draw()) fps.pictures++;
  updateOverlays(t);
  // presentation-loop timing (the game's own cadence is independent of this)
  if (perf.lastT) { const dt = t - perf.lastT; if (perf.recording) perf.samples.push(dt); }
  perf.lastT = t;
}

// --- pointer, touch, keyboard ----------------------------------------------------------
const toScene = (e) => {
  const r = canvas.getBoundingClientRect();
  const x = Math.floor((e.clientX - r.left - sceneCss.x) * SW / sceneCss.w);
  const y = Math.floor((e.clientY - r.top - sceneCss.y) * SH / sceneCss.h);
  return { x: Math.max(0, Math.min(SW - 1, x)), y: Math.max(0, Math.min(SH - 1, y)), inside: x >= 0 && y >= 0 && x < SW && y < SH };
};
let activePointer = null;
let lastInput = '';                                    // 'mouse' | 'touch' | 'pad' | 'keys': decides the on-screen keys
const touches = new Set();
// Three fingers at once show or hide the port's overlays, as F9; the press underneath is let go.
function threeFingers() {
  touches.clear();
  if (activePointer && !activePointer.hover) { pushInput(6); Atomics.store(ctrl, CTRL.TAP, 0); }
  activePointer = null;
  toggleClean();
}
for (const type of ['pointerup', 'pointercancel']) window.addEventListener(type, (e) => touches.delete(e.pointerId), true);
let pointerPos = { x: SW >> 1, y: SH >> 1 };
const btn = (e) => (e.button === 2 ? 2 : e.button === 1 ? 1 : 0);
canvas.addEventListener('pointerdown', (e) => {
  if (!running) return;
  e.preventDefault();
  canvas.focus({ preventScroll: true });
  // A tap on the game beside an open panel closes it (on a landscape phone the settings panel
  // covers the toolbar's ⚙); the game does not get that tap.
  if (panelOpen()) { closePanels(); return; }
  if (paused) return;
  lastInput = e.pointerType;
  ensureAudio();
  const p = toScene(e);
  if (!p.inside) return;
  hideVirtualCursor();
  pointerPos = p;
  if (e.pointerType === 'touch' && ui.hover) { pushInput(1, p.x, p.y); activePointer = { id: e.pointerId, hover: true }; }
  else {
    if (activePointer) { if (e.pointerType === 'touch') { touches.add(e.pointerId); if (touches.size >= 3) threeFingers(); } return; }   // one pressing pointer at a time
    // during a spoken line the press may skip it when the game does nothing with it (worker.js)
    const tap = talkShown && Atomics.load(ctrl, CTRL.TAP) === 0;
    if (tap) Atomics.store(ctrl, CTRL.TAP, 1);
    pushInput(1, p.x, p.y);                            // position first: rollover and cursor logic see the pointer arrive
    pushInput(2, p.x, p.y, btn(e));
    helpText(p.x, p.y);
    activePointer = { id: e.pointerId, button: btn(e), tap };
  }
  if (e.pointerType === 'touch') { touches.add(e.pointerId); if (touches.size >= 3) threeFingers(); }
  try { canvas.setPointerCapture(e.pointerId); } catch (err) { /* not capturable */ }
});
canvas.addEventListener('pointermove', (e) => {
  if (!running || paused) return;
  if (e.pointerType === 'mouse') lastInput = 'mouse';
  if (activePointer && e.pointerId !== activePointer.id) return;
  if (e.pointerType === 'touch' && !activePointer) return;
  const p = toScene(e);
  pointerPos = p;
  if (e.pointerType === 'mouse') hideVirtualCursor();
  pushInput(1, p.x, p.y);
});
const release = (e, cancelled) => {
  if (!activePointer || e.pointerId !== activePointer.id) return;
  const p = toScene(e);
  pointerPos = p;
  if (!activePointer.hover) {
    if (cancelled) pushInput(6);                       // release without a click position
    else pushInput(3, p.x, p.y, activePointer.button); // also when released outside the scene: coordinates are clamped
    if (activePointer.tap) Atomics.store(ctrl, CTRL.TAP, cancelled ? 0 : 2);
  }
  activePointer = null;
  try { canvas.releasePointerCapture(e.pointerId); } catch (err) { /* already released */ }
};
canvas.addEventListener('pointerup', (e) => { e.preventDefault(); release(e, false); });
canvas.addEventListener('pointercancel', (e) => release(e, true));
canvas.addEventListener('lostpointercapture', (e) => { if (activePointer && e.pointerId === activePointer.id) release(e, true); });
canvas.addEventListener('contextmenu', (e) => e.preventDefault());
for (const type of ['touchstart', 'touchmove', 'touchend']) stage.addEventListener(type, (e) => { if (e.target === canvas) e.preventDefault(); }, { passive: false });
window.addEventListener('blur', () => { if (running) { pushInput(6); activePointer = null; } });

const VK_BY_CODE = { Space: 0x20, Enter: 0x0D, NumpadEnter: 0x0D, Escape: 0x1B, Backspace: 0x08, Tab: 0x09, ArrowLeft: 0x25, ArrowUp: 0x26, ArrowRight: 0x27, ArrowDown: 0x28, ShiftLeft: 0x10, ShiftRight: 0x10, ControlLeft: 0x11, ControlRight: 0x11, AltLeft: 0x12, AltRight: 0x12, Home: 0x24, End: 0x23, PageUp: 0x21, PageDown: 0x22, Insert: 0x2D, Delete: 0x2E, CapsLock: 0x14 };
const vkOf = (e) => {
  if (VK_BY_CODE[e.code]) return VK_BY_CODE[e.code];
  if (/^Key[A-Z]$/.test(e.code)) return e.code.charCodeAt(3);
  if (/^Digit\d$/.test(e.code)) return e.code.charCodeAt(5);
  if (/^F\d+$/.test(e.code)) return 0x6F + Number(e.code.slice(1));
  if (/^Numpad\d$/.test(e.code)) return 0x60 + Number(e.code.slice(6));
  return e.keyCode & 0xFF;
};
const charOf = (e) => {
  if (e.ctrlKey || e.metaKey) return 0;
  if (e.key.length === 1) { const c = e.key.charCodeAt(0); return c < 256 ? c : 0; }
  return { Enter: 13, Escape: 27, Backspace: 8, Tab: 9 }[e.key] || 0;
};
const typing = (e) => e.target instanceof HTMLInputElement || e.target instanceof HTMLSelectElement || e.target instanceof HTMLTextAreaElement;
const consumed = new Set();                            // keys whose press the port used: their release is not the game's
window.addEventListener('keydown', (e) => {
  if (e.code === 'F9') { e.preventDefault(); consumed.add('F9'); if (!e.repeat) toggleClean(); return; }
  if (e.code === 'Pause') { e.preventDefault(); consumed.add('Pause'); if (!e.repeat) togglePause(); return; }
  if (e.code === 'Escape' && panelOpen()) { e.preventDefault(); consumed.add('Escape'); closePanels(); return; }
  if (!running || typing(e) || panelOpen() || paused) return;
  if (e.code === 'F11' || e.code === 'F12' || (e.ctrlKey && ['KeyR', 'KeyL', 'KeyT', 'KeyW'].includes(e.code)) || e.metaKey) return;   // leave browser keys alone
  e.preventDefault();
  ensureAudio();
  lastInput = 'keys';
  if (consumed.has(e.code)) return;                    // held: one press skips once
  if (!e.repeat && e.code === 'KeyE' && !nameEntry() && skipPress()) { consumed.add(e.code); return; }
  pushInput(4, vkOf(e), charOf(e));
});
window.addEventListener('keyup', (e) => {
  if (consumed.delete(e.code)) { e.preventDefault(); return; }
  if (!running || typing(e)) return;
  pushInput(5, vkOf(e));
});
/** A key typed on the port's own keys. */
function typeKey(vk, ch) { pushInput(4, vk, ch); pushInput(5, vk); }

// --- controller ------------------------------------------------------------------------
// Sticks move the game's cursor, A presses the mouse button, the D-pad jumps between clickable
// objects, B clicks the door, Y the cat basket, X skips. While a panel or the on-screen keys are open
// the D-pad and A work there. README.md lists the layout.
const vcursor = $('vcursor');
const DOOR = [15, 465], BASKET = [616, 465];           // the bottom bar of every room (CastScript "mouseH < 40", "mouseH > 585")
const pad = { active: false, buttons: [], lastT: 0, fx: SW / 2, fy: SH / 2, held: false, selectAt: 0, selectUsed: false, id: null, repeatAt: 0 };
const hideVirtualCursor = () => { if (pad.active) { pad.active = false; vcursor.hidden = true; } };
function placeVirtualCursor() {
  vcursor.hidden = false;
  vcursor.style.left = (sceneCss.x + pointerPos.x * sceneCss.w / SW) + 'px';
  vcursor.style.top = (sceneCss.y + pointerPos.y * sceneCss.h / SH) + 'px';
}
function padPointer(x, y) {
  pad.active = true;
  lastInput = 'pad';
  pad.fx = Math.max(0, Math.min(SW - 1, x)); pad.fy = Math.max(0, Math.min(SH - 1, y));
  const nx = Math.round(pad.fx), ny = Math.round(pad.fy);
  if (nx !== pointerPos.x || ny !== pointerPos.y) { pointerPos = { x: nx, y: ny, inside: true }; pushInput(1, nx, ny); }
  placeVirtualCursor();
}
/** The cat basket asks for spoken help that is not on the disc in the kitchen, the level choice and the rooms. */
async function helpText(x, y) {
  if (x <= 585 || y < 446 || !/^(MENU1|FIND)/.test(currentMovie)) return;
  const f = Number(await askWorker('value', 'the frame'));
  if (currentMovie === 'MENU1' ? f >= 36 && f <= 42 : f > 1) note(currentMovie === 'MENU1' ? T.helpKitchen : T.helpRoom, 7000);
}
function padClick([x, y]) {
  if (pad.held) return;
  helpText(x, y);
  padPointer(x, y);
  pushInput(2, x, y, 0);
  setTimeout(() => pushInput(3, x, y, 0), 120);
}
function releasePad() {
  if (pad.held) { pad.held = false; if (running) pushInput(3, pointerPos.x, pointerPos.y, 0); }
}
window.addEventListener('gamepaddisconnected', (e) => { if (pad.id === e.gamepad.index) { releasePad(); pad.buttons = []; pad.id = null; } });
/** Moves the focus in an open panel or overlay card with the D-pad. */
const focusRoot = () => ['help', 'settings', 'dialog', 'paused', 'start'].map($).find((el) => !el.hidden) || null;
function moveFocus(root, dx, dy) {
  const list = [...root.querySelectorAll('button, select, input, summary')].filter((el) => !el.disabled && el.offsetParent !== null);
  if (!list.length) return;
  const cur = document.activeElement;
  let k = list.indexOf(cur);
  if (k >= 0 && dx) {
    if (cur.type === 'range') { cur.value = Number(cur.value) + dx * Number(cur.step || 1); cur.dispatchEvent(new Event('input', { bubbles: true })); return; }
    if (cur.tagName === 'SELECT') { cur.selectedIndex = Math.max(0, Math.min(cur.options.length - 1, cur.selectedIndex + dx)); cur.dispatchEvent(new Event('change', { bubbles: true })); return; }
  }
  k = k < 0 ? 0 : (k + (dx + dy > 0 ? 1 : -1) + list.length) % list.length;
  list[k].focus();
  list[k].scrollIntoView({ block: 'nearest' });
}
function pollGamepad(t) {
  const pads = navigator.getGamepads ? navigator.getGamepads() : [];
  let gp = null;
  for (const p of pads) if (p && p.connected) { gp = p; break; }
  const dt = Math.min(0.05, (t - (pad.lastT || t)) / 1000);
  pad.lastT = t;
  if (!gp) { if (pad.id !== null) { releasePad(); pad.buttons = []; pad.id = null; } return; }
  pad.id = gp.index;
  if (document.hidden || !document.hasFocus()) { releasePad(); return; }
  const dead = (v) => (Math.abs(v) < 0.18 ? 0 : (v - Math.sign(v) * 0.18) / 0.82);
  const pick = (a, b) => (Math.abs(a) >= Math.abs(b) ? a : b);
  const ax = pick(dead(gp.axes[0] || 0), dead(gp.axes[2] || 0)), ay = pick(dead(gp.axes[1] || 0), dead(gp.axes[3] || 0));
  const b = (k) => !!(gp.buttons[k] && gp.buttons[k].pressed);
  const edge = (k, down, up) => {
    const on = b(k);
    if (on !== !!pad.buttons[k]) { pad.buttons[k] = on; if (on) { ensureAudio(); lastInput = 'pad'; down(); } else if (up) up(); }
  };
  const root = focusRoot(), keys = root ? null : openKeys();
  const free = running && !paused && !root;
  if (free && (ax || ay)) {
    const speed = 420 * (ui.pad / 100);
    if (!pad.active) { pad.fx = pointerPos.x; pad.fy = pointerPos.y; }
    padPointer(pad.fx + ax * Math.abs(ax) * speed * dt, pad.fy + ay * Math.abs(ay) * speed * dt);
  }
  const step = (dx, dy) => { if (root) moveFocus(root, dx, dy); else if (keys) moveKey(keys, dx, dy); else if (free) jump(dx, dy); };
  [[12, 0, -1], [13, 0, 1], [14, -1, 0], [15, 1, 0]].forEach(([k, dx, dy]) => {
    edge(k, () => { step(dx, dy); pad.repeatAt = t + 400; });
    if (pad.buttons[k] && (root || keys) && t > pad.repeatAt) { step(dx, dy); pad.repeatAt = t + 110; }
  });
  edge(0, () => {
    if (root) { const el = document.activeElement; if (el && root.contains(el)) el.click(); else moveFocus(root, 0, 1); return; }
    if (keys && keySel(keys)) { keySel(keys).dispatchEvent(new CustomEvent('press')); return; }
    if (!free) return;
    if (!pad.active) { padPointer(pointerPos.x, pointerPos.y); }
    pad.held = true;
    pushInput(1, pointerPos.x, pointerPos.y);
    pushInput(2, pointerPos.x, pointerPos.y, 0);
    helpText(pointerPos.x, pointerPos.y);
  }, () => { if (pad.held) { pad.held = false; pushInput(3, pointerPos.x, pointerPos.y, 0); } });
  edge(1, () => { if (panelOpen()) closePanels(); else if (userPaused) togglePause(); else if (keys && keys.id === 'keyboard') typeKey(8, 8); else if (free && saveList()) listBack(); else if (free) padClick(DOOR); });
  edge(2, () => { if (free) skipPress(); });
  edge(3, () => { if (free) padClick(BASKET); });
  edge(9, () => {                                      // Start: pause with the settings; again: go on
    if (keys && keys.id === 'keyboard') { typeKey(13, 13); return; }
    if (panelOpen()) { closePanels(); if (userPaused) togglePause(); return; }
    if (!running) { if (!$('play').disabled) startGame(); return; }
    if (!userPaused) togglePause();
    if (clean) toggleClean();
    toggleSettings(true);
    $('s-vol').focus();
  });
  // Select / View: held for a second it hides or shows every overlay (F9); pressed shortly the settings
  edge(8, () => { pad.selectAt = t; pad.selectUsed = false; }, () => { if (!pad.selectUsed && !clean) toggleSettings(); });
  if (pad.buttons[8] && !pad.selectUsed && t - pad.selectAt > 900) { pad.selectUsed = true; toggleClean(); }
}
// The clickable sprites of the picture, from the running player: `the rect` of every visible sprite
// with a script. Asked for on a D-pad press; the cursor goes to the nearest one in that direction.
let spots = [], spotsAt = 0;
async function jump(dx, dy) {
  const t = performance.now();
  if (t - spotsAt > 700) { const r = await askWorker('spots'); spots = r || []; spotsAt = performance.now(); }
  let best = null, score = Infinity;
  for (const [l, tp, r, b] of [...spots, [0, 450, 40, 480], [586, 450, 640, 480]]) {
    const x = Math.max(2, Math.min(SW - 3, (l + r) / 2)), y = Math.max(2, Math.min(SH - 3, (tp + b) / 2));
    const along = (x - pointerPos.x) * dx + (y - pointerPos.y) * dy, across = Math.abs((x - pointerPos.x) * dy) + Math.abs((y - pointerPos.y) * dx);
    if (along < 6) continue;
    const s = along + across * 2;
    if (s < score) { score = s; best = [x, y]; }
  }
  if (best) padPointer(best[0], best[1]);
}

// --- on-screen keys: the digits of game 4 and the name of a saved game ---------------------
const saveList = () => running && Atomics.load(ctrl, CTRL.NAME) === 2;
/** Back from the list of saved games to its question: the original's list has no way out. */
const listBack = () => { if (saveList()) askWorker('run', 'go to frame "loadnl"'); };
const nameEntry = () => running && Atomics.load(ctrl, CTRL.NAME) === 1;
const nameLine = document.createElement('output');
function buildKeys() {
  const add = (box, label, press, cls) => {
    const b = document.createElement('button');
    b.type = 'button';
    b.textContent = label;
    if (cls) b.className = cls;
    b.tabIndex = -1;
    b.addEventListener('pointerdown', (e) => { e.preventDefault(); e.stopPropagation(); press(); });
    b.addEventListener('press', press);
    box.appendChild(b);
    return b;
  };
  for (let d = 1; d <= 9; d++) add($('digits'), String(d), () => typeKey(0x30 + d, 0x30 + d)).setAttribute('aria-label', String(d));
  const kb = $('keyboard');
  kb.appendChild(nameLine);
  // capitals: the shift key counts for one letter
  const letters = [];
  let upper = false;
  const shift = (on) => { upper = on; shiftKey.setAttribute('aria-pressed', String(on)); for (const b of letters) b.textContent = on ? b.textContent.toUpperCase() : b.textContent.toLowerCase(); };
  let shiftKey;
  for (const c of '1234567890qwertyuiopasdfghjkl-⇧zxcvbnm') {
    if (c === '⇧') { shiftKey = add(kb, c, () => shift(!upper)); shiftKey.setAttribute('aria-label', 'Shift'); continue; }
    const letter = /[a-z]/.test(c);
    const b = add(kb, c, () => { typeKey(letter ? c.toUpperCase().charCodeAt(0) : c === '-' ? 0xBD : c.charCodeAt(0), (letter && upper ? c.toUpperCase() : c).charCodeAt(0)); if (upper && letter) shift(false); });
    if (letter) letters.push(b);
  }
  add(kb, '⌫', () => typeKey(8, 8), 'wide').setAttribute('aria-label', 'Backspace');
  add(kb, ' ', () => typeKey(0x20, 0x20), 'space').dataset.t = 'kbSpace';
  // the game's own "Echt niet" and OK are behind the keys on a small screen
  add(kb, ' ', () => { pushInput(1, 270, 285); pushInput(2, 270, 285, 0); setTimeout(() => pushInput(3, 270, 285, 0), 120); }, 'wide').dataset.t = 'kbCancel';
  add(kb, 'OK', () => typeKey(13, 13), 'wide');
}
const openKeys = () => (!$('digits').hidden ? $('digits') : !$('keyboard').hidden ? $('keyboard') : null);
const keySel = (box) => box.querySelector('.sel');
function moveKey(box, dx, dy) {
  const list = [...box.querySelectorAll('button')], cur = keySel(box);
  if (!cur) { list[0].classList.add('sel'); return; }
  const r = cur.getBoundingClientRect(), x = r.left + r.width / 2, y = r.top + r.height / 2;
  let best = null, score = Infinity;
  for (const el of list) {
    if (el === cur) continue;
    const q = el.getBoundingClientRect(), ex = q.left + q.width / 2 - x, ey = q.top + q.height / 2 - y;
    if (ex * dx + ey * dy < 4 || (dx && Math.abs(ey) > 12)) continue;   // left and right stay in the row
    const s = Math.abs(ex * dx + ey * dy) + 3 * (Math.abs(ex * dy) + Math.abs(ey * dx));
    if (s < score) { score = s; best = el; }
  }
  if (best) { cur.classList.remove('sel'); best.classList.add('sel'); }
}

// --- overlays of the port -------------------------------------------------------------------
let clean = false;                                     // F9: every element with class "port" is hidden
const app = $('app');
function toggleClean() {
  clean = !clean;
  app.classList.toggle('clean', clean);
  if (clean && document.activeElement && document.activeElement.closest('.port')) document.activeElement.blur();
  if (clean) { $('settings').hidden = true; $('help').hidden = true; }
  // the player's pause has no visible button to end it while everything is hidden
  if (clean && userPaused) togglePause();
  if (running && !focusRoot()) canvas.focus({ preventScroll: true });
}
const panelOpen = () => !$('settings').hidden || !$('help').hidden;
function closePanels() { $('settings').hidden = true; $('help').hidden = true; if (running && !paused) canvas.focus({ preventScroll: true }); }
const fps = { pictures: 0, frames: 0, at: 0 };
const show = (el, on) => { if (el.hidden === on) { el.hidden = !on; return true; } return false; };
function updateOverlays(t) {
  const talk = !paused && Atomics.load(ctrl, CTRL.SKIP) === 0 && (Atomics.load(ctrl, CTRL.TALK) === 1 || Atomics.load(ctrl, CTRL.FILM) === 1);
  talkShown = !paused && Atomics.load(ctrl, CTRL.TALK) === 1;
  const keysWanted = lastInput === 'touch' || lastInput === 'pad';
  show($('b-back'), saveList());
  let moved = show(skipBtn, talk && ui.skipButton);
  moved = show($('digits'), keysWanted && currentMovie === 'MOV04XX') || moved;
  if (show($('keyboard'), keysWanted && nameEntry())) moved = true;
  for (const box of [$('digits'), $('keyboard')]) if (!box.hidden && lastInput === 'pad' && box.id === 'keyboard' && !keySel(box)) box.querySelectorAll('button')[10].classList.add('sel');
  if (lastInput === 'touch') for (const el of document.querySelectorAll('.keys .sel')) el.classList.remove('sel');
  if (moved) placeOverlays();
  fps.frames++;
  if (t - fps.at >= 1000) {
    show($('fps'), ui.fps);
    if (ui.fps) $('fps').textContent = `${Math.round(fps.frames * 1000 / (t - fps.at))} fps · ${Math.round(fps.pictures * 1000 / (t - fps.at))} ${ui.lang === 'nl' ? 'spelbeelden/s' : 'game pictures/s'}`;
    fps.frames = fps.pictures = 0; fps.at = t;
  }
}
/** Puts the skip button and the on-screen keys beside or below the picture when there is room. */
function placeOverlays() {
  const st = stage.getBoundingClientRect(), sideRoom = sceneCss.x, belowRoom = st.height - sceneCss.y - sceneCss.h;
  const barH = bar.dataset.mode === 'bottom' ? 56 : 0;
  const dg = $('digits');
  if (!dg.hidden) {
    const tall = sideRoom >= 170;
    dg.style.gridTemplateColumns = tall ? 'repeat(3, 48px)' : 'repeat(9, minmax(0, 48px))';
    dg.style.left = tall ? Math.max(4, sideRoom / 2 - 84) + 'px' : '50%';
    dg.style.transform = tall ? 'translateY(-50%)' : 'translateX(-50%)';
    dg.style.top = tall ? '50%' : belowRoom >= 60 + barH ? sceneCss.y + sceneCss.h + 6 + 'px' : '';
    dg.style.bottom = tall || belowRoom >= 60 + barH ? '' : '0px';
    dg.style.maxWidth = tall ? '' : 'calc(100% - 8px)';
  }
  const kb = $('keyboard');
  if (!kb.hidden) {
    const h = kb.offsetHeight;
    kb.style.top = belowRoom >= h + barH + 8 ? sceneCss.y + sceneCss.h + 6 + 'px' : '';
    kb.style.bottom = belowRoom >= h + barH + 8 ? '' : '4px';
  }
  if (skipBtn.hidden) return;
  // the skip button stays clear of the game's own door and basket: beside, below or in the middle of the bottom bar
  const w = skipBtn.offsetWidth, h = skipBtn.offsetHeight;
  const beside = sideRoom >= w + 16, below = belowRoom >= h + barH + 16;
  skipBtn.style.left = beside ? '' : Math.round((st.width - w) / 2) + 'px';
  skipBtn.style.bottom = beside ? '' : below ? Math.round(belowRoom - h - 8 - (dg.hidden || beside ? 0 : 66)) + 'px' : (bar.dataset.mode === 'float' ? bar.offsetHeight + 4 : 4) + 'px';
}

// --- cursor ---------------------------------------------------------------------------
const cursorImages = new Map();
let currentCursor = { css: 'default' };
let cursorScale = 1;
function cursorUrl(c, scale) {
  const key = c.key + '@' + scale;
  if (cursorImages.has(key)) return cursorImages.get(key);
  const base = cursorImages.get(c.key + '#raw');
  if (!base) return null;
  const cv = document.createElement('canvas');
  cv.width = base.w * scale; cv.height = base.h * scale;
  const g = cv.getContext('2d');
  const tmp = document.createElement('canvas');
  tmp.width = base.w; tmp.height = base.h;
  tmp.getContext('2d').putImageData(new ImageData(new Uint8ClampedArray(base.rgba), base.w, base.h), 0, 0);
  g.imageSmoothingEnabled = false;
  g.drawImage(tmp, 0, 0, cv.width, cv.height);
  const out = { url: cv.toDataURL('image/png'), hx: base.hx * scale, hy: base.hy * scale };
  cursorImages.set(key, out);
  return out;
}
function applyCursor() {
  const c = currentCursor;
  if (c.none) { canvas.style.cursor = 'none'; vcursor.classList.add('plain'); return; }
  if (c.css) { canvas.style.cursor = c.css; vcursor.classList.add('plain'); return; }
  const img = cursorUrl(c, cursorScale);
  if (!img) { canvas.style.cursor = 'default'; return; }
  canvas.style.cursor = `url(${img.url}) ${img.hx} ${img.hy}, default`;
  vcursor.classList.remove('plain');
  vcursor.style.setProperty('--cursor-img', `url(${img.url})`);
}
function cursorScaleChanged() {
  // browsers refuse cursor images above 128 px: scale with the scene, but stay inside that
  const s = Math.max(1, Math.min(3, Math.round(sceneCss.w / SW)));
  if (s !== cursorScale) { cursorScale = s; applyCursor(); }
}

// --- audio ----------------------------------------------------------------------------
let actx = null, master = null, deviceGain = null;
const devices = new Map();
function ensureAudio() {
  if (!actx) {
    const AC = window.AudioContext || window.webkitAudioContext;
    if (!AC) return;
    actx = new AC({ latencyHint: 'interactive' });
    master = actx.createGain();
    deviceGain = actx.createGain();
    deviceGain.connect(master);
    master.connect(actx.destination);
    applyVolume();
  }
  if (actx.state !== 'running' && !paused) actx.resume();
}
function applyVolume() {
  if (master) master.gain.value = ui.mute ? 0 : ui.volume / 100;
  $('b-mute').textContent = ui.mute ? '🔇' : '🔊';
  $('b-mute').setAttribute('aria-pressed', String(ui.mute));
}
const audioStats = { submits: 0, seconds: 0, resets: 0 };
function stopDevice(h) {
  const d = devices.get(h);
  if (!d) return;
  for (const s of d.sources) stopSource(s);
  d.sources.clear();
  d.held = [];
  d.next = 0;
}
const stopSource = (s) => { try { s.node.onended = null; s.node.stop(); } catch (e) { /* not started */ } };
function playPiece(d, buf, when, offset = 0) {
  const node = actx.createBufferSource(), s = { node, buf, when, offset };
  node.buffer = buf;
  node.connect(deviceGain);
  d.next = when + buf.duration - offset;
  node.start(when, offset);
  d.sources.add(s);
  node.onended = () => d.sources.delete(s);
}
/**
 * Pause and go on. The sound system itself keeps running: suspending it froze the page for half a minute in
 * WebKit and left the game silent. What is queued stops and starts again later at the point it had reached.
 */
function holdAudio(on) {
  if (!actx) return;
  const t = actx.currentTime;
  for (const d of devices.values()) {
    if (on) {
      d.held = [...d.sources].map((s) => ({ buf: s.buf, wait: Math.max(0, s.when - t), offset: s.offset + Math.max(0, t - s.when) })).filter((s) => s.offset < s.buf.duration).sort((a, b) => a.wait - b.wait);
      for (const s of d.sources) stopSource(s);
      d.sources.clear();
    } else {
      const held = d.held || [];
      d.held = []; d.next = 0;
      for (const s of held) playPiece(d, s.buf, Math.max(t + 0.03 + s.wait, d.next), s.offset);
    }
  }
}
function onAudio(msg) {
  if (msg.op === 'submit') audioStats.submits++;
  if (msg.op === 'reset') audioStats.resets++;
  if (msg.op === 'mute') {                             // a skip: everything queued stops at once
    if (msg.on) for (const h of devices.keys()) stopDevice(h);
    return;
  }
  if (!actx) return;
  if (msg.op === 'open') devices.set(msg.h, { fmt: msg.fmt, next: 0, sources: new Set(), held: [] });
  else if (msg.op === 'close') devices.delete(msg.h);
  else if (msg.op === 'volume') deviceGain.gain.value = (msg.l + msg.r) / 2;
  else if (msg.op === 'reset') stopDevice(msg.h);
  else if (msg.op === 'submit') {
    const d = devices.get(msg.h);
    if (!d) return;
    const { fmt } = d;
    const bytes = msg.pcm;
    const frames = Math.floor(bytes.length / fmt.align);
    if (!frames) return;
    const buf = actx.createBuffer(fmt.channels, frames, fmt.rate);
    const dv = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
    for (let c = 0; c < fmt.channels; c++) {
      const out = buf.getChannelData(c);
      if (fmt.bits === 8) for (let k = 0; k < frames; k++) out[k] = (bytes[k * fmt.align + c] - 128) / 128;
      else for (let k = 0; k < frames; k++) out[k] = dv.getInt16(k * fmt.align + c * 2, true) / 32768;
    }
    audioStats.seconds += frames / fmt.rate;
    if (paused) { const last = d.held.at(-1); d.held.push({ buf, wait: last ? last.wait + last.buf.duration - last.offset : 0, offset: 0 }); return; }
    // back-to-back with the previous buffer of this device, as waveOut queues them
    playPiece(d, buf, Math.max(actx.currentTime + (d.next ? 0.01 : 0.05), d.next));
  }
}

// --- skipping a line or a film ----------------------------------------------------------
// The films keep the original's own skip, a mouse click (SmackSetInterfaceKeys "\\m\\s"); E, X and the
// button click for the player. A spoken line has no skip in the original; while one plays the game
// thread runs its clock on until the line has ended (worker.js). A tap or click that the game itself
// does nothing with does the same (CTRL.TAP).
let filmPress = 0;
/** True when there was something to skip. */
function skipPress() {
  if (!running || paused) return false;
  if (Atomics.load(ctrl, CTRL.FILM) === 1) {
    if (!filmPress) {
      // the film looks at the button only now and then: press again while the same film is still playing
      const { x, y } = pointerPos, film = films.length;
      let left = 5;
      const press = () => {
        if (!left-- || films.length !== film || !running || paused || Atomics.load(ctrl, CTRL.FILM) !== 1) { filmPress = 0; return; }
        pushInput(1, x, y);
        pushInput(2, x, y, 0);
        filmPress = setTimeout(() => { pushInput(3, x, y, 0); filmPress = setTimeout(press, 350); }, 90);
      };
      press();
    }
    return true;
  }
  return requestSkip();
}
const skipBtn = $('b-skip');
let talkShown = false;
let currentMovie = '';
const spokenLines = [];
function requestSkip() {
  if (!running || paused || Atomics.load(ctrl, CTRL.TALK) !== 1) return false;
  Atomics.store(ctrl, CTRL.SKIP, 1);
  Atomics.add(ctrl, CTRL.WAKE, 1);
  Atomics.notify(ctrl, CTRL.WAKE);
  return true;
}
skipBtn.addEventListener('pointerdown', (e) => { e.preventDefault(); e.stopPropagation(); lastInput = e.pointerType; skipPress(); });
skipBtn.addEventListener('click', (e) => { e.preventDefault(); if (e.detail === 0) skipPress(); });

// --- pause, dialogs, persistence -------------------------------------------------
function setPaused(p) {
  if (!running || paused === p) return;
  paused = p;
  if (p) { pushInput(6); activePointer = null; releasePad(); }
  Atomics.store(ctrl, CTRL.PAUSED, p ? 1 : 0);
  Atomics.notify(ctrl, CTRL.PAUSED);
  holdAudio(p);
  if (!p) ensureAudio();
  $('paused').hidden = !(p && userPaused);
}
document.addEventListener('visibilitychange', () => { if (!userPaused) setPaused(document.hidden); });
$('resume').addEventListener('click', () => { userPaused = false; setPaused(false); canvas.focus({ preventScroll: true }); });
// The player's own pause (the original has none): the game thread stops with its clock, sound and
// film; "Verder spelen", the Pause key or the controller's Start/menu button go on.
function togglePause() {
  if (!running) return;
  if (userPaused) { userPaused = false; closePanels(); setPaused(false); canvas.focus({ preventScroll: true }); return; }
  userPaused = true;
  if (paused) $('paused').hidden = false; else setPaused(true);
  $('resume').focus({ preventScroll: true });
}
$('b-back').addEventListener('click', () => { listBack(); canvas.focus({ preventScroll: true }); });
$('b-pause').addEventListener('click', () => togglePause());

const MB_BUTTONS = [[['OK', 1]], [['OK', 1], ['Cancel', 2]], [['Abort', 3], ['Retry', 4], ['Ignore', 5]], [['Yes', 6], ['No', 7], ['Cancel', 2]], [['Yes', 6], ['No', 7]], [['Retry', 4], ['Cancel', 2]]];
function messageBox(msg) {
  $('dlg-title').textContent = msg.caption;
  $('dlg-text').textContent = msg.text;
  const row = $('dlg-buttons');
  row.textContent = '';
  for (const [label, id] of MB_BUTTONS[msg.type & 15] || MB_BUTTONS[0]) {
    const b = document.createElement('button');
    b.textContent = label;
    b.addEventListener('click', () => { $('dialog').hidden = true; Atomics.store(ctrl, CTRL.ANSWER, id); Atomics.notify(ctrl, CTRL.ANSWER); });
    row.appendChild(b);
  }
  $('dialog').hidden = false;
}
// A dialog of the player itself (for example "Please insert the disk"): its texts and buttons, shown
// by the page; a press is sent back as the button's command.
let gameDialog = 0;
function showGameDialog(msg) {
  if (msg.close !== undefined) { if (gameDialog === msg.close) { $('dialog').hidden = true; gameDialog = 0; } return; }
  const { spec } = msg;
  gameDialog = spec.hwnd;
  $('dlg-title').textContent = spec.title;
  $('dlg-text').textContent = spec.texts.join('\n');
  const row = $('dlg-buttons');
  row.textContent = '';
  for (const b of spec.buttons) {
    const el = document.createElement('button');
    el.textContent = b.label || 'OK';
    el.disabled = !!b.disabled;
    if (b.isDefault) el.className = 'primary';
    el.addEventListener('click', () => pushInput(8, spec.hwnd, b.id));
    row.appendChild(el);
  }
  $('dialog').hidden = false;
}
const b64 = (bytes) => { let s = ''; for (let k = 0; k < bytes.length; k += 0x8000) s += String.fromCharCode.apply(null, bytes.subarray(k, k + 0x8000)); return btoa(s); };
const unb64 = (s) => Uint8Array.from(atob(s), (c) => c.charCodeAt(0));
let noteTimer = 0;
function note(text, ms = 5000) { $('note').textContent = text; $('note').hidden = false; clearTimeout(noteTimer); noteTimer = setTimeout(() => { $('note').hidden = true; }, ms); }
// The saved games: the original's own SAVES.CST, whole. A separate (developer) session never writes it.
const loadSaves = () => { try { const v = localStorage.getItem(LS.saves); return v ? unb64(v) : null; } catch (e) { return null; } };
function storeSaves(bytes) {
  if (dev.active) return;
  try { localStorage.setItem(LS.saves, b64(bytes)); } catch (e) { console.warn('could not save', e); note(T.saveFailed, 10000); }
}
// Lingo in the running player: 'run' (statements, when no handler runs), 'value' (an expression) or
// 'spots'. One question at a time; the answer comes back as a message.
let asking = Promise.resolve();
let lingoAnswer = null;
function askWorker(kind, text = '') {
  const go = () => new Promise((res) => {
    if (!running) { res(null); return; }
    command[0] = text.length;
    for (let k = 0; k < text.length; k++) command[k + 1] = text.charCodeAt(k);
    lingoAnswer = res;
    Atomics.store(ctrl, CTRL.LINGO, { run: 1, value: 2, spots: 3 }[kind]);
    Atomics.add(ctrl, CTRL.WAKE, 1);
    Atomics.notify(ctrl, CTRL.WAKE);
  });
  const p = asking.then(go);
  asking = p.catch(() => {});
  return p;
}

function onWorkerMessage(e) {
  const msg = e.data;
  switch (msg.t) {
    case 'audio': onAudio(msg); break;
    case 'lingo': if (lingoAnswer) { const f = lingoAnswer; lingoAnswer = null; f(msg.r); } break;
    case 'cursor':
      if (msg.rgba) cursorImages.set(msg.key + '#raw', { w: msg.w, h: msg.h, hx: msg.hx, hy: msg.hy, rgba: msg.rgba });
      currentCursor = msg;
      applyCursor();
      break;
    case 'status': statusEl.textContent = T[msg.s] || msg.s; break;
    case 'net': showNet(msg); break;
    case 'blocks': if (blocksWanted) { blocksWanted(msg.r); blocksWanted = null; } break;
    case 'movie': currentMovie = msg.name; break;
    case 'name': nameLine.textContent = msg.text || '\u00a0'; break;
    case 'missing': break;
    case 'film': currentFilm = msg.name; films.push(msg.name); break;
    case 'line': spokenLines.push(msg.file); if (spokenLines.length > 200) spokenLines.shift(); break;
    case 'log': if (params.has('log')) console.log('[game]', msg.s); gameLog.push(msg.s); if (gameLog.length > 400) gameLog.shift(); break;
    case 'running': running = true; if (dev.active) note(T.devActive, 4000); $('start').hidden = true; canvas.focus({ preventScroll: true }); layout(); break;
    case 'settings': saveJson(LS.store, msg.entries); break;
    case 'persist': storeSaves(msg.data); break;
    case 'messagebox': messageBox(msg); break;
    case 'dialog': showGameDialog(msg); break;
    case 'help': showHelp(); break;
    case 'beep': break;
    case 'exit':
      running = false;
      $('start').hidden = false;
      $('play').disabled = false;
      $('play').textContent = T.again;
      statusEl.textContent = T.closed;
      for (const h of devices.keys()) stopDevice(h);
      devices.clear();
      running = false; closePanels(); userPaused = false; paused = false; $('paused').hidden = true;
      for (const el of [skipBtn, $('digits'), $('keyboard'), vcursor]) el.hidden = true;
      worker.terminate(); worker = null;
      break;
    case 'crash':
      running = false;
      console.error('[game] crash', msg.message, msg.stack);
      $('start').hidden = false;
      $('play').disabled = false;
      $('play').textContent = T.restart;
      statusEl.textContent = T.crashed + msg.message;
      for (const h of devices.keys()) stopDevice(h);
      devices.clear();
      running = false; closePanels(); userPaused = false; paused = false; $('paused').hidden = true;
      for (const el of [skipBtn, $('digits'), $('keyboard'), vcursor]) el.hidden = true;
      window.__crash = msg;
      if (worker) { worker.terminate(); worker = null; }
      break;
    default: break;
  }
}
const gameLog = [], films = [];
let currentFilm = '';

// --- a web host that refuses requests (fetch-gate.js; the game thread's downloads in worker.js) ---
const netEl = $('net'), netText = $('net-text'), netRetry = $('net-retry');
let netRetryFn = null;
let blocksWanted = null;
const fileName = (url) => decodeURIComponent(String(url || '').split('?')[0].split('/').pop() || '');
function showNet(n) {
  if (n.state === 'ok') { netEl.hidden = true; return; }
  netEl.hidden = false;
  if (n.state === 'wait') {
    netText.textContent = T.busy(Math.ceil(n.ms / 1000));
    netRetry.hidden = true;
  } else {
    netText.textContent = T.failed(fileName(n.url), n.status ? 'HTTP ' + n.status : T.noConnection);
    netRetry.hidden = false;
  }
}
onServerBusy(showNet);
netRetry.addEventListener('click', () => {
  netRetry.hidden = true;
  netText.textContent = T.retrying;
  if (netRetryFn) { const f = netRetryFn; netRetryFn = null; f(); return; }
  if (ctrl) { Atomics.add(ctrl, CTRL.RETRY, 1); Atomics.notify(ctrl, CTRL.RETRY); }
});
/** A page download through the gate; on failure the player can retry (resolves when it worked). */
function pageFetch(url) {
  return new Promise((resolve, reject) => {
    const go = () => fetchOk(url).then(resolve, (e) => {
      if (!(e instanceof HttpError)) { reject(e); return; }
      showNet({ state: 'failed', url: e.url, status: e.status });
      netRetryFn = go;
    });
    go();
  });
}

async function startGame() {
  $('play').disabled = true;
  ensureAudio();
  statusEl.textContent = T.starting;
  ctrl = new Int32Array(new SharedArrayBuffer(64 * 4));
  ring = new Int32Array(new SharedArrayBuffer(RING * REC * 4));
  pixels = new Uint8Array(new SharedArrayBuffer(SW * SH));
  palette = new Uint32Array(new SharedArrayBuffer(256 * 4));
  command = new Uint16Array(new SharedArrayBuffer(16384));
  lastFrame = -1;
  const manifest = await (await pageFetch(gameUrl + 'files.json')).json();
  currentMovie = '';
  worker = new Worker(new URL('./worker.js', import.meta.url), { type: 'module' });
  worker.onmessage = onWorkerMessage;
  worker.onerror = (e) => { statusEl.textContent = 'Worker error: ' + (e.message || e); $('play').disabled = false; };
  worker.postMessage({ t: 'start', ctrl: ctrl.buffer, ring: ring.buffer, pixels: pixels.buffer, palette: palette.buffer, baseUrl, gameUrl, manifest, command: command.buffer, saves: loadSaves(), lang: dev.active && dev.english ? 'eng' : 'nl', settings: loadJson(LS.store, []), debug: params.has('debug') });
}

/** Ends the running game and starts it again (another session, erased or restored saves). */
function restart() {
  if (worker) { worker.terminate(); worker = null; }
  running = false; paused = false; userPaused = false;
  for (const h of devices.keys()) stopDevice(h);
  devices.clear();
  lingoAnswer = null; asking = Promise.resolve();
  for (const el of [skipBtn, $('digits'), $('keyboard'), vcursor, $('paused'), $('dialog')]) el.hidden = true;
  $('start').hidden = false;
  if (actx) actx.resume();
  return startGame();
}

// --- toolbar and panels -----------------------------------------------------------------
function toggleSettings(force) {
  const el = $('settings');
  const open = force === undefined ? el.hidden : force;
  if (!open) { closePanels(); return; }
  $('help').hidden = true;
  el.hidden = false;
}
async function showHelp() {
  $('settings').hidden = true;
  try { $('help-text').textContent = await (await fetchOk(`${gameUrl}about-${ui.lang}.txt`)).text(); } catch (e) { $('help-text').textContent = T.failed('about', e.message); }
  $('help').hidden = false;
}
function syncControls() {
  $('s-smooth').value = ui.smooth; $('s-vol').value = ui.volume; $('o-vol').textContent = ui.volume + '%';
  $('s-hover').checked = ui.hover; $('s-pad').value = ui.pad; $('o-pad').textContent = ui.pad + '%';
  $('s-skip').checked = ui.skipButton; $('s-fps').checked = ui.fps; $('s-lang').value = ui.lang;
  applyVolume();
}
const onUi = (id, type, fn) => $(id).addEventListener(type, (e) => { fn(e.target); saveUi(); syncControls(); needRedraw = true; });
onUi('s-smooth', 'change', (el) => { ui.smooth = el.value; });
onUi('s-vol', 'input', (el) => { ui.volume = Number(el.value); ui.mute = false; });
onUi('s-hover', 'change', (el) => { ui.hover = el.checked; });
onUi('s-skip', 'change', (el) => { ui.skipButton = el.checked; });
onUi('s-fps', 'change', (el) => { ui.fps = el.checked; });
onUi('s-pad', 'input', (el) => { ui.pad = Number(el.value); });
onUi('s-lang', 'change', (el) => { ui.lang = el.value; applyTexts(); dev.render(); });
$('s-close').addEventListener('click', closePanels);
$('s-hide').addEventListener('click', toggleClean);
$('s-help').addEventListener('click', showHelp);
$('help-close').addEventListener('click', closePanels);
let eraseArmed = false;
$('s-erase').addEventListener('click', () => {
  if (!eraseArmed) { eraseArmed = true; $('s-erase').textContent = T.eraseSure; setTimeout(() => { eraseArmed = false; $('s-erase').textContent = T.erase; }, 5000); return; }
  eraseArmed = false;
  $('s-erase').textContent = T.erase;
  try { localStorage.removeItem(LS.saves); } catch (e) { /* no storage */ }
  $('s-saves').textContent = T.erased;
  if (running) { closePanels(); restart(); }
});
$('s-export').addEventListener('click', async () => {
  const bytes = loadSaves() || new Uint8Array(await (await fetchOk(baseUrl + 'disc/SAVES.CST')).arrayBuffer());
  const a = document.createElement('a');
  a.href = URL.createObjectURL(new Blob([bytes]));
  a.download = 'saves.cst';
  a.click();
  setTimeout(() => URL.revokeObjectURL(a.href), 10000);
});
$('s-import').addEventListener('click', () => $('s-file').click());
$('s-file').addEventListener('change', async (e) => {
  const f = e.target.files[0];
  e.target.value = '';
  if (!f) return;
  const bytes = new Uint8Array(await f.arrayBuffer());
  const tag = String.fromCharCode(...bytes.subarray(0, 4)), kind = String.fromCharCode(...bytes.subarray(8, 12));
  if (bytes.length > 3e6 || !/^(RIFX|XFIR)$/.test(tag) || !/^(MV93|39VM|MC95|59CM)$/.test(kind)) { $('s-saves').textContent = T.badImport; return; }
  try { localStorage.setItem(LS.saves, b64(bytes)); } catch (err) { $('s-saves').textContent = T.saveFailed; return; }
  $('s-saves').textContent = T.imported;
  if (running) { closePanels(); restart(); }
});
const dev = createDevTools({ $, texts: () => T, ask: askWorker, restart: () => { closePanels(); return restart(); }, note, close: closePanels });
$('b-settings').addEventListener('click', () => toggleSettings());
$('b-mute').addEventListener('click', () => { ui.mute = !ui.mute; saveUi(); ensureAudio(); applyVolume(); });
$('b-full').addEventListener('click', () => {
  const el = document.documentElement;
  if (document.fullscreenElement || document.webkitFullscreenElement) (document.exitFullscreen || document.webkitExitFullscreen).call(document);
  else if (el.requestFullscreen) el.requestFullscreen({ navigationUI: 'hide' }).catch(() => {});
  else if (el.webkitRequestFullscreen) el.webkitRequestFullscreen();
});
$('play').addEventListener('click', startGame);
new ResizeObserver(layout).observe(stage);
window.addEventListener('orientationchange', layout);
if (window.matchMedia) {
  // device pixel ratio changes (zoom, moving between monitors)
  const watch = () => { const mq = matchMedia(`(resolution: ${window.devicePixelRatio}dppx)`); mq.addEventListener('change', () => { layout(); watch(); }, { once: true }); };
  watch();
}
window.addEventListener('beforeunload', () => { if (worker) worker.terminate(); });

// measurement hook for tools/measure.mjs: presentation-loop frame times over a window
window.__perf = { start() { perf.samples = []; perf.draws = []; perf.frame0 = ctrl ? Atomics.load(ctrl, CTRL.FRAME) : 0; perf.idle0 = ctrl ? Atomics.load(ctrl, 30) : 0; perf.wall0 = ctrl ? Atomics.load(ctrl, 31) : 0; perf.t0 = performance.now(); perf.recording = true; }, stop() { perf.recording = false; return { frameTimes: perf.samples.slice(), drawMs: perf.draws.slice(), gamePresents: (ctrl ? Atomics.load(ctrl, CTRL.FRAME) : 0) - perf.frame0, gameThreadBusy: ctrl ? 1 - (Atomics.load(ctrl, 30) - perf.idle0) / Math.max(1, Atomics.load(ctrl, 31) - perf.wall0) : null, seconds: (performance.now() - perf.t0) / 1000 }; }, info: () => ({ canvas: [canvas.width, canvas.height], scene, dpr: window.devicePixelRatio, ui: { ...ui } }) };
window.__game = { lines: spokenLines, pointer: () => [pointerPos.x, pointerPos.y], blocks: async () => {
  const r = await new Promise((res) => { blocksWanted = res; Atomics.store(ctrl, CTRL.DEBUG, 1); Atomics.add(ctrl, CTRL.WAKE, 1); Atomics.notify(ctrl, CTRL.WAKE); });
  const hex = (b) => [...new Uint8Array(b)].map((x) => x.toString(16).padStart(2, '0')).join('');
  return { net: r.net, blocks: await Promise.all(r.blocks.map(async (b) => ({ url: b.url, start: b.start, length: b.bytes.length, sha256: hex(await crypto.subtle.digest('SHA-256', b.bytes)) }))) };
}, pushInput, requestSkip, memory: () => { if (!ctrl) return null; const r = (k) => Atomics.load(ctrl, 20 + k); return { heapInUseKB: r(0), heapTopKB: r(1), pagesKB: r(2), headroomKB: r(3), fileCacheKB: r(4), dsoundSamplesKB: r(5), dsoundBuffers: r(6), heapHighWaterKB: r(7), wasmMemoryKB: r(8) }; }, log: gameLog, lingo: (text) => askWorker('run', text), value: (text) => askWorker('value', text), spots: () => askWorker('spots'), saves: loadSaves, film: () => currentFilm, state: () => ({ running, paused, clean, name: ctrl ? Atomics.load(ctrl, CTRL.NAME) : 0, dev: dev.active, talk: ctrl ? Atomics.load(ctrl, CTRL.TALK) : 0, film: ctrl ? Atomics.load(ctrl, CTRL.FILM) : 0, movie: currentMovie, tap: ctrl ? Atomics.load(ctrl, CTRL.TAP) : 0, skip: ctrl ? Atomics.load(ctrl, CTRL.SKIP) : 0, frame: ctrl ? Atomics.load(ctrl, CTRL.FRAME) : 0, audio: { ...audioStats, context: actx ? actx.state : 'none', time: actx ? actx.currentTime : 0 } }) };

buildKeys();
applyTexts();
dev.render();
syncControls();
layout();
requestAnimationFrame(tick);

// --- cross-origin isolation ---------------------------------------------------------------
// The game thread blocks in Atomics.wait, which needs SharedArrayBuffer and therefore a
// cross-origin isolated page. Where the server does not send the COOP/COEP headers, a service
// worker adds them (coi-sw.js) and the page reloads once.
(async () => {
  if (isolated) { $('play').disabled = false; $('play').textContent = T.play; $('play').focus({ preventScroll: true }); return; }
  if (!window.isSecureContext || !('serviceWorker' in navigator)) {
    $('play').textContent = T.cannotStart;
    statusEl.textContent = T.needSecure;
    return;
  }
  try {
    statusEl.textContent = T.preparing;
    const reg = await navigator.serviceWorker.register(baseUrl + 'coi-sw.js', { scope: baseUrl });
    await navigator.serviceWorker.ready;
    if (!sessionStorage.getItem(LS.reload)) {
      sessionStorage.setItem(LS.reload, '1');
      if (reg.active && !navigator.serviceWorker.controller) { location.reload(); return; }
      navigator.serviceWorker.addEventListener('controllerchange', () => location.reload());
      setTimeout(() => location.reload(), 1500);
    } else {
      $('play').textContent = T.cannotStart;
      statusEl.textContent = T.noIsolation;
    }
  } catch (e) {
    $('play').textContent = T.cannotStart;
    statusEl.textContent = T.noIsolation + ' ' + e.message;
  }
})();
