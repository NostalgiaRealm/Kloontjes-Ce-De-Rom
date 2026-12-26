#!/usr/bin/env node
// Android Chrome check on an emulator or device (adb): the local export through `adb reverse`, a real screen tap
// (adb input tap) on Play and touch events for the rest. Game 1 is won in portrait, the phone is turned during play,
// the mouse is found and the game saved with the on-screen keyboard in landscape, then the page is reloaded.
//   node tools/check-android.mjs [--serial emulator-5590] [--port 8094] [--out work/android]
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
const port = opt('port', '8094');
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
const TILE = (n) => [104 + 108 * ((n - 1) % 5), 397 - 78 * Math.floor((n - 1) / 5)];   // the floor tiles of game 1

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
for (const film of ['LOGOS.SMK', 'OS4N.SMK']) {
  const end = Date.now() + 90000;
  while (Date.now() < end && !((await st()).film === 1 && await page.evaluate(() => window.__game.film()) === film)) await sleep(250);
  await sleep(1500); await tap(320, 240, 0);
}
await frame((f) => f >= 36 && f < 40, 60000, 'level choice');
check(true, 'a tap skips each film; the level choice follows');
screencap('portrait-level');
await tap(328, 185, 0);
await frame((f) => f === 42, 30000, 'kitchen');
const l1 = await layout();
say('portrait kitchen:', JSON.stringify({ iw: l1.iw, ih: l1.ih, bar: l1.bar, scene: l1.canvas.scene }));
check(l1.bar.length > 0 && l1.bar.every(([, w, h]) => w >= 44 && h >= 44), 'portrait: toolbar buttons are at least 44×44 CSS px');
screencap('portrait-kitchen');
await tap(18, 206, 0);
await movie('MOV01', 40000);
await until((s) => s.talk === 1, 20000, 'speech of game 1');
await sleep(800);
const l3 = await layout();
check(l3.skip && l3.overlap.length === 0, `portrait: Overslaan shown during speech, clear of the toolbar (${JSON.stringify(l3.skip)})`);
const a0 = await st();
check(a0.audio.submits > 0 && a0.audio.context === 'running', `portrait: game 1 speaks (page sound ${JSON.stringify(a0.audio)})`);
await tap(320, 200, 0); await sleep(1500); await quiet(1500);
await tap(...TILE(1), 0); await sleep(2500); await quiet(800);
screencap('portrait-game1');
for (const t of JSON.parse(await value('route'))) await tap(...TILE(t), 700);
await movie('FIND1', 60000);
check(true, 'portrait: eight taps on the right tiles win game 1 and open its room');
adb('shell', 'settings', 'put', 'system', 'user_rotation', '1');
await sleep(4000);
const g1 = await geometry();
say('landscape geometry:', JSON.stringify(g1));
check(g1.iw > g1.ih && g1.iw !== g0.iw, 'rotation during play resizes the page to landscape');
screencap('landscape-room');
await tap(103, 51, 0);
await frame((f) => f > 111, 30000, 'the mouse');
check(true, 'landscape: a tap on the ball after the resize finds the mouse');
await movie('MENU1', 90000); await frame((f) => f === 42, 30000, 'kitchen');
const l2 = await layout();
say('landscape:', JSON.stringify({ iw: l2.iw, ih: l2.ih, bar: l2.bar, scene: l2.canvas.scene }));
check(l2.bar.length > 0 && l2.bar.every(([, w, h]) => w >= 44 && h >= 44), 'landscape: toolbar buttons are at least 44×44 CSS px');
screencap('landscape-kitchen');
await tap(20, 463, 0); await movie('EXIT', 30000); await sleep(3000);
await tap(362, 286, 1500);
screencap('landscape-keyboard');
const key = async (t) => { const [x, y, w, h] = await page.evaluate((l) => { const b = [...document.querySelectorAll('#keyboard button')].find((q) => q.textContent.toLowerCase() === l.toLowerCase()).getBoundingClientRect(); return [b.x, b.y, b.width, b.height]; }, t); await tapPage(x + w / 2, y + h / 2); await sleep(300); return h; };
const kh = await key('⇧'); for (const t of 'tel7') await key(t);
check(await value('field "username"') === 'Tel7' && kh >= 40, `the name is typed on the port's keyboard (${await value('field "username"')}, keys ${Math.round(kh)} px high)`);
screencap('landscape-name');
await key('OK'); await movie('CRED', 40000);
adb('shell', 'settings', 'put', 'system', 'user_rotation', '0');
await sleep(4000);
screencap('portrait-credits');
check((await st()).running, 'back to portrait: still running');
await page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
await page.reload();
await page.waitForFunction(() => !document.getElementById('play').disabled, null, { timeout: 90000 });
const kept = await page.evaluate(() => [JSON.parse(localStorage.getItem('ggmkk.ui') || '{}').volume, atob(localStorage.getItem('ggmkk.saves') || '').includes('Tel7')]);
check(kept[0] === 70 && kept[1], `reload: volume 70 % and the saved game kept (${kept})`);
await browser.close();
adb('shell', 'settings', 'put', 'system', 'accelerometer_rotation', '1');
adb('reverse', '--remove', `tcp:${port}`);
fs.writeFileSync(path.join(OUT, 'report.txt'), lines.join('\n') + '\n');
say(fails.length ? `${fails.length} check(s) FAILED` : 'android check passed', `(screenshots in ${OUT})`);
process.exit(fails.length ? 1 : 0);
