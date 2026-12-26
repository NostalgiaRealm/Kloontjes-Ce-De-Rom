#!/usr/bin/env node
// Speed and memory on a simulated slow phone (docs/validation.md): 800x360, device pixel ratio 2, touch, the page's
// processor slowed 8 times (the game's own thread is not slowed by this browser switch; its load is reported).
//   node tools/measure.mjs [--url http://localhost:8095/] [--size 800x360] [--dpr 2] [--throttle 8] [--cycles 5] [--out work/measure.json]
// The opening, the room, maze 1, a song and a film are measured; then the round room -> film cabinet -> song ->
// story -> room is repeated and the memory after each round compared.
import fs from 'node:fs';
import path from 'node:path';
import { ROOT, openPlayer, results, opt, sleep } from './lib/player.mjs';

const { check, log, finish } = results('measure');
const [width, height] = opt('size', '800x360').split('x').map(Number), dpr = Number(opt('dpr', 2)), throttle = Number(opt('throttle', 8)), cycles = Number(opt('cycles', 5));
const p = await openPlayer({ touch: true, size: { width, height }, dpr, log });
await p.cdp.send('Emulation.setCPUThrottlingRate', { rate: throttle });
const stat = (a) => { const s = [...a].sort((x, y) => x - y), q = (f) => s.length ? +s[Math.min(s.length - 1, Math.floor(f * s.length))].toFixed(1) : null; return { median: q(0.5), p95: q(0.95), max: q(1) }; };
const run = async (name, seconds) => {
  await p.page.evaluate(() => __perf.start()); await sleep(seconds * 1000);
  const r = await p.page.evaluate(() => __perf.stop()), m = await p.page.evaluate(() => __game.memory());
  const o = { fps: +(r.frameTimes.length / r.seconds).toFixed(1), frameMs: stat(r.frameTimes), drawMs: stat(r.drawMs), drawn: +(r.drawMs.length / r.seconds).toFixed(1), gamePictures: +(r.gamePresents / r.seconds).toFixed(1), gameThreadBusy: r.gameThreadBusy && +r.gameThreadBusy.toFixed(2), heapKB: m.heapInUseKB, headroomKB: m.headroomKB };
  log(name, JSON.stringify(o)); return o;
};
const out = {};
try {
  const t0 = Date.now();
  await p.page.goto(opt('url', 'http://localhost:8095/'));
  await p.page.waitForFunction(() => window.crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 60000 });
  out.readySeconds = (Date.now() - t0) / 1000; await p.press('#play');
  await p.skipTo('KLNTJE00', 3); await sleep(500); await p.click(250, 180); await p.at_('KLNTJE00', 4, 1124); await sleep(1500);
  const go = async (movie, frame, wait = 1500) => { await p.lingo(`puppetSound(0)\ngo(${frame}, "${movie}.dir")`); await p.at_(movie.toUpperCase(), 1, 99999); await sleep(wait); };
  out.opening = await run('opening', 4);
  await p.skipTo('KLNTJE02', 1355, 1360); await sleep(500); out.room = await run('room', 4);
  await go('DOOLHOF1', 121); out.maze = await run('maze 1', 4);
  await go('KLNKO', 100); out.song = await run('song', 4);
  await go('KLNTJE02', 1390); await p.sprite(41); await p.until((s) => s.film === 1, 20000, 'film'); await sleep(800); out.film = await run('film', 4);
  check('the page draws every picture of a film', out.film.drawMs.median !== null && out.film.drawn >= 10, out.film.drawn + ' of ' + out.film.gamePictures + ' a second');
  const all = ['opening', 'room', 'maze', 'song', 'film'];
  check('at least 30 pictures a second everywhere', all.every((k) => out[k].fps >= 30), all.map((k) => out[k].fps).join(' '));
  out.rounds = [];
  for (let k = 0; k < cycles; k++) {
    for (const [m, f] of [['KLNTJE02', 1383], ['KLNKO', 100], ['SAP', 28], ['STRIPB', 159], ['KLNTJE02', 1354]]) await go(m, f, 1200);
    const m = await p.page.evaluate(() => __game.memory()); out.rounds.push({ heapKB: m.heapInUseKB, topKB: m.heapTopKB, headroomKB: m.headroomKB, pagesKB: m.pagesKB, jsKB: await p.page.evaluate(() => performance.memory ? Math.round(performance.memory.usedJSHeapSize / 1024) : null) });
    log('round', k + 1, JSON.stringify(out.rounds.at(-1)));
  }
  const h = out.rounds.map((r) => r.heapKB);
  check('memory does not grow round after round', h.at(-1) - h[1] < 1024, h.join(' ') + ' KB');
  check('room left in the heap', out.rounds.every((r) => r.headroomKB > 8192), Math.min(...out.rounds.map((r) => r.headroomKB)) + ' KB');
  check('no page errors', p.errors.length === 0, p.errors.join(' | ').slice(0, 200));
} catch (e) { check('run', false, e.message.slice(0, 300)); }
fs.mkdirSync(path.join(ROOT, 'work'), { recursive: true });
await p.close();
finish(path.resolve(ROOT, opt('out', 'work/measure.json')), { size: [width, height], dpr, throttle, ...out });
