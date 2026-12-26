// Drives the port in a real browser for the checks: launch, clicks in game pixels, touch, waiting on the
// game's own state (window.__game), pictures.
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';

export const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '../..');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
export const pw = require('playwright');
export const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
export const args = process.argv.slice(2);
export const opt = (k, d) => { const i = args.indexOf('--' + k); return i >= 0 ? args[i + 1] : d; };
export const flag = (k) => args.includes('--' + k);

/** A list of named results; exit code 1 when one failed. */
export function results(tag) {
  const t0 = Date.now(), list = [];
  const log = (...a) => console.log(`[${tag}]`, ((Date.now() - t0) / 1000).toFixed(1) + 's', ...a);
  return { list, log, check: (name, ok, detail = '') => { list.push({ name, ok: !!ok, detail: String(detail) }); log(ok ? 'PASS' : 'FAIL', name, detail); return !!ok; },
    finish: (file, extra = {}) => { const failed = list.filter((r) => !r.ok); if (file) fs.writeFileSync(file, JSON.stringify({ when: new Date().toISOString(), ...extra, passed: list.length - failed.length, failed: failed.length, results: list }, null, 1)); log(`${list.length - failed.length} passed, ${failed.length} failed`); process.exitCode = failed.length ? 1 : 0; } };
}

export async function openPlayer({ url = opt('url', 'http://localhost:8095/'), engine = opt('browser', 'chromium'), touch = false, size, dpr, profile, out, log = () => {}, connect } = {}) {
  const dir = profile || fs.mkdtempSync(path.join(os.tmpdir(), 'kloontje-'));
  if (out) fs.mkdirSync(out, { recursive: true });
  const viewport = size || (touch ? { width: 800, height: 360 } : { width: 1024, height: 768 });
  const context = connect ? connect.context : await pw[engine].launchPersistentContext(dir, { headless: true, ...(flag('sound') && engine === 'chromium' ? { ignoreDefaultArgs: ['--mute-audio'] } : {}), viewport, ...(dpr ? { deviceScaleFactor: dpr } : {}), hasTouch: touch, isMobile: touch && engine === 'chromium', args: engine === 'chromium' ? ['--autoplay-policy=no-user-gesture-required'] : [] });
  const page = connect ? connect.page : context.pages()[0] || await context.newPage();
  const errors = [];
  page.on('pageerror', (e) => { errors.push(e.message); log('pageerror', e.message); });
  page.on('console', (m) => { if (m.type() === 'error' && !/favicon|Failed to load resource|Navigated away from page/.test(m.text())) { errors.push(m.text()); log('console error', m.text().slice(0, 300)); } });
  const cdp = touch && engine === 'chromium' && !connect ? await context.newCDPSession(page) : null;
  const p = {
    page, context, errors, dir, cdp,
    st: () => page.evaluate(() => window.__game.state()),
    value: (t) => page.evaluate((x) => window.__game.value(x), t),
    lingo: (t) => page.evaluate((x) => window.__game.lingo(x), t.replace(/\n/g, '\r')),
    async until(fn, ms, what) { const end = Date.now() + ms; let s; while (Date.now() < end) { s = await p.st(); if (await fn(s)) return s; await sleep(120); } throw new Error(`timeout: ${what} (${JSON.stringify(s)})`); },
    async untilValue(expr, want, ms = 15000) { const end = Date.now() + ms; let v; while (Date.now() < end) { v = await p.value(expr); if (typeof want === 'function' ? want(v) : v === want) return v; await sleep(120); } throw new Error(`timeout: ${expr} is ${v}, wanted ${want}`); },
    async at(x, y) {
      const box = await page.locator('#screen').boundingBox();
      const i = await page.evaluate(() => window.__perf.info());
      return { x: box.x + (i.scene.x + (x + 0.5) * i.scene.w / 640) * box.width / i.canvas[0], y: box.y + (i.scene.y + (y + 0.5) * i.scene.h / 480) * box.height / i.canvas[1] };
    },
    async down(x, y) { const q = await p.at(x, y); if (cdp) await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [q] }); else { await page.mouse.move(q.x, q.y, { steps: 2 }); await sleep(60); await page.mouse.down(); } },
    async move(x, y) { const q = await p.at(x, y); if (cdp) await cdp.send('Input.dispatchTouchEvent', { type: 'touchMove', touchPoints: [q] }); else await page.mouse.move(q.x, q.y); },
    async up() { if (cdp) await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] }); else await page.mouse.up(); },
    async click(x, y, hold = 110) { if (touch && !cdp) { const q = await p.at(x, y); await page.touchscreen.tap(q.x, q.y); return; } await p.down(x, y); await sleep(hold); await p.up(); },
    press: (sel) => (touch ? page.tap(sel) : page.click(sel)),
    async quiet(ms = 600, max = 90000) { const end = Date.now() + max; let since = Date.now(); while (Date.now() < end) { const s = await p.st(); if (s.talk) { since = Date.now(); if (!s.skip) await page.keyboard.press('KeyE'); } else if (Date.now() - since >= ms) return; await sleep(100); } throw new Error('never quiet'); },
    shot: (name) => out && page.screenshot({ path: path.join(out, name + '.png') }),
    where: async () => { const v = await p.value('the frame && the movieName') || '0 -'; const k = v.indexOf(' '); return { frame: Number(v.slice(0, k)), movie: v.slice(k + 1).toUpperCase().replace('.DIR', '') }; },
    async at_(movie, from, to = from, ms = 40000) { const end = Date.now() + ms; let w; while (Date.now() < end) { w = await p.where(); if (w.movie === movie && w.frame >= from && w.frame <= to) return w; await sleep(100); } throw new Error(`timeout: ${movie} ${from}-${to}, now ${JSON.stringify(w)}`); },
    /** Presses E until the game waits at one of the frames of a movie. */
    async skipTo(movie, from, to = from, ms = 60000) { const end = Date.now() + ms; let w; while (Date.now() < end) { w = await p.where(); if (w.movie === movie && w.frame >= from && w.frame <= to) return w; const s = await p.st(); if (s.talk && !s.skip) await page.keyboard.press('KeyE'); await sleep(150); } throw new Error(`timeout: skip to ${movie} ${from}-${to}, now ${JSON.stringify(w)}`); },
    /** Loads the page and presses Play. to: 'text' = the first page that waits, 'room' = Kloontje's room. */
    async boot(to = 'room') {
      await page.goto(url);
      await page.waitForFunction(() => window.crossOriginIsolated && document.getElementById('play') && !document.getElementById('play').disabled, null, { timeout: 60000 });
      await p.press('#play');
      await p.skipTo('KLNTJE00', 3);
      if (to === 'text') return;
      const [x, y] = await p.middle(50);
      await sleep(300); await p.click(x, y);
      await p.skipTo('KLNTJE02', 1355, 1360);
      await sleep(300);
    },
    /** The middle of a sprite, from the running game. */
    async middle(n) { const [l, t, r, b] = (await p.value(`the left of sprite ${n} && the top of sprite ${n} && the right of sprite ${n} && the bottom of sprite ${n}`)).split(' ').map(Number); return [(l + r) >> 1, (t + b) >> 1]; },
    async sprite(n) { await p.click(...await p.middle(n)); },
    close: () => context.close(),
  };
  return p;
}
