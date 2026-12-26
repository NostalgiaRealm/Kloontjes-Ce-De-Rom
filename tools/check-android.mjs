#!/usr/bin/env node
// Android Chrome check on an emulator or device (adb): the local export through `adb reverse`, a real screen tap
// (adb input tap) on Play and touch events for the rest. The room is reached in portrait, the phone is turned in the
// middle of maze 1 and the maze is walked to its end in landscape, then the six-piece jigsaw is dragged together and the page is reloaded.
//   node tools/check-android.mjs [--serial emulator-5590] [--port 8095] [--out work/android]
// Needs: a running emulator/device with Chrome, the export served on the port (tools/serve.mjs).
// Chrome's first-run screen is skipped with the command-line flag file (debug app), not accepted.
import { execFileSync } from 'node:child_process';
import fs from 'node:fs';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
const { chromium } = require('playwright');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const serial = opt('serial', '');
const port = opt('port', '8095');
const OUT = path.resolve(opt('out', path.join(ROOT, 'work/android')));
fs.rmSync(OUT, { recursive: true, force: true });
fs.mkdirSync(OUT, { recursive: true });
const ADB = process.env.ADB || path.join(process.env.HOME, 'Android/Sdk/platform-tools/adb');
const adb = (...a) => execFileSync(ADB, [...(serial ? ['-s', serial] : []), ...a], { encoding: 'utf8', maxBuffer: 64 << 20 });
const adbBin = (...a) => execFileSync(ADB, [...(serial ? ['-s', serial] : []), ...a], { maxBuffer: 64 << 20 });
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const lines = [], fails = [];
const say = (...a) => { const l = a.join(' '); console.log(l); lines.push(l); };
const check = (ok, what) => { say(ok ? '  ok  ' : '  FAIL', what); if (!ok) fails.push(what); };
let n = 0;
const screencap = (name) => fs.writeFileSync(path.join(OUT, String(++n).padStart(2, '0') + '-' + name + '.png'), adbBin('exec-out', 'screencap', '-p'));

say('device:', adb('shell', 'getprop', 'ro.product.model').trim(), 'Android', adb('shell', 'getprop', 'ro.build.version.release').trim());
say('chrome:', (/versionName=(\S+)/.exec(adb('shell', 'dumpsys', 'package', 'com.android.chrome')) || [])[1]);
adb('reverse', `tcp:${port}`, `tcp:${port}`);
adb('shell', 'am', 'set-debug-app', '--persistent', 'com.android.chrome');
adb('shell', 'echo "_ --disable-fre --no-default-browser-check --no-first-run --autoplay-policy=no-user-gesture-required" > /data/local/tmp/chrome-command-line');
adb('shell', 'settings', 'put', 'system', 'accelerometer_rotation', '0');
adb('shell', 'settings', 'put', 'system', 'user_rotation', '0');
adb('shell', 'am', 'force-stop', 'com.android.chrome');
adb('shell', 'am', 'start', '-a', 'android.intent.action.VIEW', '-d', `http://localhost:${port}/`, 'com.android.chrome');
await sleep(10000);
adb('forward', 'tcp:9333', 'localabstract:chrome_devtools_remote');
const browser = await chromium.connectOverCDP('http://127.0.0.1:9333');
const page = browser.contexts()[0].pages().find((p) => p.url().includes(`localhost:${port}`));
if (!page) throw new Error('game tab not found');
page.on('pageerror', (e) => { say('  [pageerror]', e.message); fails.push('page error'); });
const cdp = await page.context().newCDPSession(page);
const tapPage = async (x, y) => {
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [{ x, y }] });
  await sleep(90);
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
};
const scenePoint = (x, y) => page.evaluate(([sx, sy]) => {
  const c = document.getElementById('screen').getBoundingClientRect();
  const i = window.__perf.info();
  const k = c.width / i.canvas[0];
  return [c.left + (i.scene.x + (sx + 0.5) * i.scene.w / 640) * k, c.top + (i.scene.y + (sy + 0.5) * i.scene.h / 480) * k];
}, [x, y]);
function chromeOnTop() {
  for (let k = 0; k < 3; k++) {
    const focus = /mCurrentFocus=.*/.exec(adb('shell', 'dumpsys', 'window'))?.[0] || '';
    if (!focus || /com\.android\.chrome|mCurrentFocus=null/.test(focus)) return;
    say('  (a system window covered Chrome, closed with Back:', focus.slice(0, 120) + ')');
    adb('shell', 'input', 'keyevent', 'KEYCODE_BACK');
    execFileSync('sleep', ['1']);
  }
}
const tap = async (x, y, wait) => { chromeOnTop(); const [px, py] = await scenePoint(x, y); await tapPage(px, py); if (wait) await sleep(wait); };
const geometry = () => page.evaluate(() => ({ dpr: devicePixelRatio, iw: innerWidth, ih: innerHeight }));
let calib = null;
async function calibrate() {
  await page.evaluate(() => { window.__tapSeen = null; addEventListener('pointerdown', (e) => { window.__tapSeen = [e.clientX, e.clientY, e.pointerType]; }, { once: true, capture: true }); });
  const size = /Physical size: (\d+)x(\d+)/.exec(adb('shell', 'wm', 'size'));
  const g = await geometry();
  const dx = Math.round(Number(size[1]) / 2), dy = Math.round(Number(size[2]) / 2);
  adb('shell', 'input', 'tap', String(dx), String(dy));
  await sleep(800);
  const seen = await page.evaluate(() => window.__tapSeen);
  calib = seen ? { ox: dx / g.dpr - seen[0], oy: dy / g.dpr - seen[1], dpr: g.dpr, type: seen[2] } : null;
  return calib;
}
const realTap = (cssX, cssY) => adb('shell', 'input', 'tap', String(Math.round((cssX + calib.ox) * calib.dpr)), String(Math.round((cssY + calib.oy) * calib.dpr)));
const st = () => page.evaluate(() => window.__game.state());
const heard = () => page.evaluate(() => window.__game.lines.slice());
const until = async (fn, ms, what) => { const end = Date.now() + ms; while (Date.now() < end) { if (fn(await st())) return true; await sleep(250); } throw new Error('timeout: ' + what); };
const quiet = async (ms, max = 60000) => { const end = Date.now() + max; let since = Date.now(); while (Date.now() < end) { if ((await st()).talk) since = Date.now(); else if (Date.now() - since >= ms) return; await sleep(200); } };
const skipAll = async (max = 12) => { for (let k = 0; k < max; k++) { const s = await st(); if (s.talk === 1 && s.skip === 0) await page.evaluate(() => document.getElementById('b-skip').dispatchEvent(new PointerEvent('pointerdown', { bubbles: true }))); await sleep(700); if (k > 2 && !(await st()).talk) break; } };
const layout = () => page.evaluate(() => {
  const r = (el) => { const b = el.getBoundingClientRect(); return { x: b.x, y: b.y, w: b.width, h: b.height, r: b.right, b: b.bottom }; };
  const bar = [...document.querySelectorAll('#bar button')].filter((b) => b.offsetParent).map((b) => ({ id: b.id, ...r(b) }));
  const skip = document.getElementById('b-skip'); const s = skip && !skip.hidden && skip.offsetParent ? r(skip) : null;
  const overlap = s ? bar.filter((b) => !(s.r <= b.x || b.r <= s.x || s.b <= b.y || b.b <= s.y)).map((b) => b.id) : [];
  return { iw: innerWidth, ih: innerHeight, bar: bar.map((b) => [b.id, Math.round(b.w), Math.round(b.h)]), skip: s && [Math.round(s.x), Math.round(s.y), Math.round(s.w), Math.round(s.h)], overlap, canvas: window.__perf.info() };
});
const value = (e) => page.evaluate((x) => window.__game.value(x), e);
const untilValue = async (e, test, ms, what) => { const end = Date.now() + ms; let v; while (Date.now() < end) { v = await value(e); if (test(v)) return v; await sleep(250); } throw new Error(`timeout: ${what} (${v})`); };
const frame = (test, ms, what) => untilValue('the frame', (v) => test(Number(v)), ms, what);
const movie = (name, ms) => untilValue('the movieName', (v) => v.toUpperCase().startsWith(name), ms, name);
const mid = async (n) => { const [l, t, r, b] = (await value(`the left of sprite ${n} && the top of sprite ${n} && the right of sprite ${n} && the bottom of sprite ${n}`)).split(' ').map(Number); return [(l + r) / 2, (t + b) / 2]; };
const tapSprite = async (n) => { await sleep(300); await tap(...await mid(n), 0); };
const at = async (name, from, to, ms, skip) => { const end = Date.now() + ms; let w = ''; while (Date.now() < end) { w = await value('the frame && the movieName'); const f = parseInt(w); if (w.toUpperCase().includes(name) && f >= from && f <= to) return; const s = await st(); if (skip && s.talk === 1 && !s.skip) { await tap(320, 240, 0); await sleep(900); } await sleep(200); } throw new Error(`timeout: ${name} ${from}-${to} (${w})`); };
const drag = async (from, to) => {
  const a = await scenePoint(...from), b = await scenePoint(...to), go = (type, p) => cdp.send('Input.dispatchTouchEvent', { type, touchPoints: p ? [{ x: p[0], y: p[1] }] : [] });
  await go('touchStart', a); await sleep(250); for (let k = 1; k <= 6; k++) { await go('touchMove', [a[0] + (b[0] - a[0]) * k / 6, a[1] + (b[1] - a[1]) * k / 6]); await sleep(60); } await sleep(250); await go('touchEnd');
};

await page.waitForFunction(() => !document.getElementById('play').disabled, null, { timeout: 90000 });
const g0 = await geometry();
adb('shell', 'uiautomator', 'dump', '/sdcard/ui.xml');
const no = /text="No thanks"[^>]*bounds="\[(\d+),(\d+)\]\[(\d+),(\d+)\]"/.exec(adb('shell', 'cat', '/sdcard/ui.xml'));   // Chrome's own offer to send notifications
if (no) { adb('shell', 'input', 'tap', String((+no[1] + +no[3]) / 2), String((+no[2] + +no[4]) / 2)); await sleep(1500); }
say('portrait geometry:', JSON.stringify(g0));
screencap('portrait-start');
const playBox = await page.evaluate(() => { const r = document.getElementById('play').getBoundingClientRect(); return [r.x + r.width / 2, r.y + r.height / 2]; });
const c = await calibrate();
say('calibration (real tap):', JSON.stringify(c));
check(c && c.type === 'touch', 'a real screen tap reaches the page as touch');
realTap(...playBox);
await sleep(3000);
if (!(await page.evaluate(() => window.__game.state().running))) { say('  real tap missed Play; tapping through CDP'); await tapPage(...playBox); }
await at('KLNTJE00', 3, 3, 90000, true);
check(true, 'a tap skips the logo; the first page follows');
screencap('portrait-first-page');
await tapSprite(50); await at('KLNTJE00', 1124, 1273, 30000); await sleep(1500);
const l3 = await layout();
check(l3.skip && l3.overlap.length === 0, `portrait: Overslaan shown during the opening, clear of the toolbar (${JSON.stringify(l3.skip)})`);
const a0 = await st();
check(a0.audio.submits > 0 && a0.audio.context === 'running', `portrait: the opening sounds (page sound ${JSON.stringify(a0.audio)})`);
await at('KLNTJE02', 1355, 1360, 120000, true);
check(true, 'portrait: one tap skips the opening and the presentation; the room');
const l1 = await layout();
say('portrait room:', JSON.stringify({ iw: l1.iw, ih: l1.ih, bar: l1.bar, scene: l1.canvas.scene }));
check(l1.bar.length > 0 && l1.bar.every(([, w, h]) => w >= 44 && h >= 44), 'portrait: toolbar buttons are at least 44×44 CSS px');
screencap('portrait-room');
await tapSprite(41); await at('KLNTJE02', 1475, 1490, 30000); await tapSprite(2); await at('DOOLHOF1', 78, 120, 60000); await tapSprite(4); await at('DOOLHOF1', 197, 240, 60000);
screencap('portrait-maze');
adb('shell', 'settings', 'put', 'system', 'user_rotation', '1');
await sleep(4000);
const g1 = await geometry();
say('landscape geometry:', JSON.stringify(g1));
check(g1.iw > g1.ih && g1.iw !== g0.iw, 'rotation during play resizes the page to landscape');
screencap('landscape-maze');
await tapSprite(5); await at('DOOLHOF1', 287, 330, 60000);
check(true, 'landscape: a tap on the arrow after the resize takes the turn');
for (const [f, t] of [[467, 510], [547, 590]]) { await tapSprite(5); await at('DOOLHOF1', f, t, 60000); }
await tapSprite(5); await at('DOOLHOF1', 640, 1390, 60000); screencap('landscape-maze-end'); await at('KLNTJE02', 1475, 1490, 90000);
check(true, 'maze 1 is walked to its end');
await tapSprite(7); await at('KLNTJE02', 1355, 1360, 60000);
const l2 = await layout();
say('landscape:', JSON.stringify({ iw: l2.iw, ih: l2.ih, bar: l2.bar, scene: l2.canvas.scene }));
check(l2.bar.length > 0 && l2.bar.every(([, w, h]) => w >= 44 && h >= 44), 'landscape: toolbar buttons are at least 44×44 CSS px');
screencap('landscape-room');
await tapSprite(71); await at('PUZZEL', 1, 99, 60000); await sleep(1500); await tapSprite(40); await sleep(6000);
screencap('landscape-jigsaw');
for (let k = 0; k < 9 && await value('lijst') !== '[]'; k++) { const n = Number(await value('stukje')); await drag(await mid(20), await mid(10 + n)); await sleep(1000); }
check(await value('lijst') === '[]', 'the six-piece jigsaw is dragged together by touch');
screencap('landscape-jigsaw-won');
await tapSprite(120); await at('KLNTJE02', 1355, 1360, 60000);
adb('shell', 'settings', 'put', 'system', 'user_rotation', '0');
await sleep(4000);
screencap('portrait-again');
check((await st()).running, 'back to portrait: still running');
await page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
await page.reload();
await page.waitForFunction(() => !document.getElementById('play').disabled, null, { timeout: 90000 });
const kept = await page.evaluate(() => JSON.parse(localStorage.getItem('kloontje.ui') || '{}').volume);
check(kept === 70, `reload: volume 70 % kept (${kept})`);
await browser.close();
adb('shell', 'settings', 'put', 'system', 'accelerometer_rotation', '1');
adb('reverse', '--remove', `tcp:${port}`);
fs.writeFileSync(path.join(OUT, 'report.txt'), lines.join('\n') + '\n');
say(fails.length ? `${fails.length} check(s) FAILED` : 'android check passed', `(screenshots in ${OUT})`);
process.exit(fails.length ? 1 : 0);
