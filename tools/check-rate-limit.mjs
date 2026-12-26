#!/usr/bin/env node
// The game on a web host with a request limit (docs/hosting.md, shared rule web-host-request-limits.md).
// A local proxy in front of tools/serve.mjs answers 429 (or 503) to everything past --limit requests
// in --window seconds. The game has to start, reach the room, open maze 1, take a turn, go back, open a story and
// keep a changed volume, with every cached file piece byte for byte the release file. Simulated limit only:
// never run this against the live site.
//   node tools/check-rate-limit.mjs [--limit 12] [--window 10] [--retry-after 0] [--status 429]
//                                   [--refuse-once] [--browser chromium] [--json out.json]
// --limit 0: no limit, only counts the requests (the cold-start and activity-change counts).
// --refuse-once: in the room, the proxy refuses everything until the page offers "Opnieuw
// proberen"; then it lets requests through and the test presses that button.
import { createServer, request } from 'node:http';
import { spawn } from 'node:child_process';
import { createHash } from 'node:crypto';
import fs from 'node:fs';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const args = process.argv.slice(2);
const opt = (k, d) => { const i = args.indexOf('--' + k); return i >= 0 ? args[i + 1] : d; };
const limit = Number(opt('limit', 12));
const windowMs = Number(opt('window', 10)) * 1000;
const retryAfter = opt('retry-after', '');
const status = Number(opt('status', 429));
const refuseOnce = args.includes('--refuse-once');
const engine = opt('browser', 'chromium');
const DIST = path.join(ROOT, opt('root', 'dist'));
const INNER = Number(opt("inner-port", 8391)), PORT = Number(opt("port", 8392));
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
const pw = require('playwright');
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));

const times = [];
const counts = { requests: 0, refused: 0, served: 0, bytes: 0 };
let refuseAll = false;
const proxy = createServer((req, res) => {
  const now = Date.now();
  counts.requests++;
  while (times.length && times[0] <= now - windowMs) times.shift();
  if (refuseAll || (limit && times.length >= limit)) {
    counts.refused++;
    res.writeHead(status, { 'Content-Type': 'text/html', ...(retryAfter ? { 'Retry-After': retryAfter } : {}) });
    res.end(`<h1>${status} refused</h1>`);
    return;
  }
  times.push(now);
  counts.served++;
  req.pipe(request({ port: INNER, path: req.url, method: req.method, headers: req.headers }, (inner) => {
    res.writeHead(inner.statusCode, inner.headers);
    inner.on('data', (c) => { counts.bytes += c.length; });
    inner.pipe(res);
  }).on('error', () => res.destroy()));
});
const server = spawn(process.execPath, [path.join(ROOT, 'tools/serve.mjs'), '--port', String(INNER), '--root', DIST], { stdio: 'ignore' });
await new Promise((r) => proxy.listen(PORT, '127.0.0.1', r));
await sleep(800);

const checks = [];
const check = (name, ok, detail = '') => { checks.push({ name, ok: !!ok, detail: String(detail) }); console.log(ok ? 'ok  ' : 'FAIL', name, detail); };
const browser = await pw[engine].launch({ headless: true, args: engine === 'chromium' ? ['--autoplay-policy=no-user-gesture-required'] : [] });
const marks = {};
let failed = true;
try {
  const context = await browser.newContext({ viewport: { width: 1024, height: 768 } });
  const page = await context.newPage();
  const errors = [];
  page.on('pageerror', (e) => errors.push(e.message));
  page.on('console', (m) => { if (m.type() === 'error' && !/status of (429|503)|Failed to load resource/.test(m.text())) errors.push(m.text()); });
  const t0 = Date.now();
  const T = () => ((Date.now() - t0) / 1000).toFixed(1);
  const st = () => page.evaluate(() => (window.__game ? __game.state() : {}));
  const until = async (fn, ms) => { const end = Date.now() + ms; while (Date.now() < end) { if (fn(await st())) return true; await sleep(150); } return false; };
  const mark = (name) => { marks[name] = { t: Number(T()), ...counts }; };
  const banner = () => page.evaluate(() => ({ shown: !document.getElementById('net').hidden, text: document.getElementById('net-text').textContent, retry: !document.getElementById('net-retry').hidden }));
  const banners = new Set();
  const watchBanner = setInterval(async () => { try { const b = await banner(); if (b.shown) banners.add(b.text.replace(/\d+ s/, 'N s')); } catch (e) { /* closing */ } }, 300);

  await page.goto(`http://127.0.0.1:${PORT}/?debug`);
  await page.waitForFunction(() => crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 120000 });
  await page.click('#play');
  // the game answers nothing while it waits for the player to press retry: give up after 3 s
  const val = (e) => Promise.race([page.evaluate((x) => __game.value(x), e), sleep(3000).then(() => null)]);
  const at = async (movie, from, to, ms, skip) => { const end = Date.now() + ms; while (Date.now() < end) { const v = String(await val('the frame && the movieName') ?? ''), f = parseInt(v); if (v.toUpperCase().includes(movie) && f >= from && f <= to) return true; const s = await st(); if (skip && s.talk && !s.skip) await page.keyboard.press('KeyE'); await sleep(200); } console.log('  now', await val('the frame && the movieName')); return false; };
  const box = await page.locator('#screen').boundingBox();
  const click = async (n) => { const [l, t, rr, b] = (await val(`the left of sprite ${n} && the top of sprite ${n} && the right of sprite ${n} && the bottom of sprite ${n}`)).split(' ').map(Number), info = await page.evaluate(() => __perf.info()); const px = box.x + (info.scene.x + (l + rr) / 2 * info.scene.w / 640) * box.width / info.canvas[0], py = box.y + (info.scene.y + (t + b) / 2 * info.scene.h / 480) * box.height / info.canvas[1]; await page.mouse.move(px, py, { steps: 3 }); await sleep(200); await page.mouse.down(); await sleep(100); await page.mouse.up(); };
  check('the first page', await at('KLNTJE00', 3, 3, 180000, true), `${T()} s`); mark('first page');
  await click(50); check('the room', await at('KLNTJE02', 1355, 1360, 240000, true), `${T()} s`); mark('room'); await sleep(500);
  if (refuseOnce) refuseAll = true;
  await click(41);
  if (refuseOnce) {
    // the menu, or the maze behind it, needs a file: whichever comes first makes the page ask
    const menu = await at('KLNTJE02', 1475, 1490, 8000);
    if (menu) await click(2);
    const offered = await page.waitForFunction(() => !document.getElementById('net-retry').hidden, null, { timeout: 150000 }).then(() => true, () => false);
    check('when every request is refused the page names the file and offers a retry', offered, JSON.stringify(await banner()));
    refuseAll = false;
    await page.click('#net-retry');
    if (!menu) { await at('KLNTJE02', 1475, 1490, 60000); await click(2); }
  } else { check('the maze menu', await at('KLNTJE02', 1475, 1490, 60000), `${T()} s`); await click(2); }
  check('maze 1 opens', await at('DOOLHOF1', 78, 120, 240000), `${T()} s`); mark('maze 1');
  await sleep(300); await click(4); check('maze 1: a turn is taken', await at('DOOLHOF1', 121, 240, 60000), `${T()} s`);
  await click(120); check('back in the maze menu', await at('KLNTJE02', 1475, 1490, 240000, true), `${T()} s`);
  await page.evaluate(() => __game.lingo('go(1, "SAP.DIR")')); check('a story opens', await at('SAP', 1, 999, 240000), `${T()} s`); mark('story'); await sleep(2500);
  await page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); }); await sleep(500);
  check('a setting is kept', await page.evaluate(() => JSON.parse(localStorage.getItem('kloontje.ui')).volume) === 70);
  const r = await page.evaluate(() => __game.blocks());
  let wrong = 0;
  for (const b of r.blocks) {
    const buf = Buffer.alloc(b.length);
    const fd = fs.openSync(path.join(DIST, decodeURIComponent(b.url)), 'r');
    fs.readSync(fd, buf, 0, b.length, b.start); fs.closeSync(fd);
    if (createHash('sha256').update(buf).digest('hex') !== b.sha256) wrong++;
  }
  check('cached file pieces match the release files', r.blocks.length > 0 && wrong === 0, `${r.blocks.length} pieces, ${wrong} wrong`);
  if (limit || refuseOnce) check('requests were refused', counts.refused > 0, `${counts.refused} of ${counts.requests}`);
  if (limit || refuseOnce) check('the page told the player it waits', banners.size > 0, [...banners].join(' | '));
  check('game thread: sent - refused = served', r.net.requests - r.net.refused <= counts.served, JSON.stringify(r.net));
  const running = await page.evaluate(() => __game.state().running);
  check('the game still runs', running);
  check('no errors on the page', errors.length === 0, errors.slice(0, 3).join(' | '));
  clearInterval(watchBanner);
  console.log('marks', JSON.stringify(marks));
  console.log('worker gate', JSON.stringify(r.net));
  failed = checks.some((c) => !c.ok);
  if (opt('json', '')) fs.writeFileSync(opt('json', ''), JSON.stringify({ engine, limit, windowMs, retryAfter, status, refuseOnce, marks, worker: r.net, checks }, null, 1) + '\n');
} catch (e) {
  console.log('FAIL', e.message);
} finally {
  await browser.close();
  proxy.close();
  server.kill();
}
process.exit(failed ? 1 : 0);
