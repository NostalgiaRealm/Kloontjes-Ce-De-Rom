#!/usr/bin/env node
// Photographs the same screens in the original (Wine, tools/original/) and in the port (a browser), driven by
// the same Lingo, clicks and random seed.
//   node tools/screen-cases.mjs original --work FOLDER --display 161 [--only id,id | --part 1/3]
//   node tools/screen-cases.mjs port [--url URL] [--browser chromium] [--only ...]
// Pictures go to docs/screens/{original,port}/<id>.png; tools/screens.mjs compares them (docs/screens.json).
import fs from 'node:fs';
import path from 'node:path';
import { execFileSync } from 'node:child_process';
import { ROOT, args, opt, sleep, openPlayer, results } from './lib/player.mjs';

/** Steps: ['run', lingo] ['click', x, y] ['still', ms] ['shot', id]. `pause` holds the frame, so moving pictures are
 *  photographed in the same state on both sides. */
export function cases() {
  const out = [];
  const seed = 'set the randomSeed = 7\n';
  // a frame of a movie, reached by opening the movie first, so that its own start scripts have run
  const at = (id, movie, frame, first = 1, ms = 900) => out.push({ id, steps: [['run', `${seed}go(${first}, "${movie}.dir")`], ['still', ms], ['run', `go to frame ${frame}\npause`], ['still', 450]] });
  const as = (id, movie, ms, steps = [], first = 1) => out.push({ id, steps: [['run', `${seed}go(${first}, "${movie}.dir")`], ['still', ms], ...steps, ['run', 'pause'], ['still', 300]] });
  at('opening-text', 'KLNTJE00', 3);
  for (const f of [300, 700, 1040, 1140, 1240]) at('opening-' + f, 'KLNTJE00', f);
  for (const f of [100, 465, 700, 900, 1130, 1300]) at('presentation-' + f, 'KLNTJE01', f, 1120);
  const hub = (id, f) => at(id, 'Klntje02', f, 1354);
  hub('room', 1360); hub('room-moving', 1370); hub('films', 1383); hub('films-choice', 1392);
  hub('radio-knob', 1450); hub('mazes', 1475); hub('memory-menu', 1525); hub('crafts', 1595); hub('crafts-all', 1605); hub('crafts-page', 1616);
  hub('soldier', 1640); hub('clock', 2040); hub('radio', 2100); hub('radio-1', 2140); hub('radio-2', 2160); hub('radio-3', 2180); hub('radio-4', 2200); hub('stories', 2220); hub('songs', 2280);
  hub('farewell', 1850); hub('farewell-end', 1980);
  for (const [n, fr] of [[1, [80, 197, 546, 1300]], [2, [80, 407, 644, 2300]], [3, [80, 242, 928, 2700]], [4, [80, 170, 1000, 1900]]]) for (const f of fr) at(`maze${n}-${f}`, 'DOOLHOF' + n, f, 1, 1500);
  as('memory-cards', 'MEMORY1', 2500);
  as('memory-remember', 'MEM_IVO', 9000); as('memory-remember-2', 'MEM_IVO2', 12000); at('memory-remember-won', 'MEM_IVO', 6, 1, 9000);
  as('jigsaw-menu', 'Puzzel', 1200);
  for (const [n, y] of [[6, 159], [12, 217], [18, 274]]) as('jigsaw-' + n, 'Puzzel', 1200, [['click', 235, y], ['still', 5200]]);
  at('jigsaw-won', 'Puzzel', 6); 
  as('colouring', 'Kleurpl', 1200);
  as('colouring-done', 'Kleurpl', 1200, [['click', 130, 128], ['still', 400], ['click', 385, 235], ['still', 3000], ['click', 130, 200], ['still', 400], ['click', 470, 290], ['still', 3000]]);
  for (const f of [15, 25, 35, 45]) at('make-' + f, 'mak1', f);
  at('difficult-12', 'moeilijk', 12, 1, 5000);
  for (const f of [17, 35, 45, 55, 65]) at('difficult-' + f, 'moeilijk', f);
  for (const f of [13, 51, 159, 303, 447, 591, 663]) at('comic-' + f, 'stripb', f);
  for (const f of [8, 28, 48, 68]) { at('story-drink-' + f, 'SAP', f); at('story-chic-' + f, 'SJIEK', f); at('story-knight-' + f, 'RIDDERGR', f); }
  for (const f of [200, 500, 800]) { at('song-giant-' + f, 'KLNKO', f); at('song-chic-' + f, 'SJIKO', f); at('song-drink-' + f, 'SAPKO', f); }
  return out;
}

export async function original() {
  const work = opt('work'), display = opt('display', '161');
  const steer = (...a) => execFileSync('bash', [path.join(ROOT, 'tools/original/steer.sh'), work, display, ...a], { encoding: 'utf8', stdio: ['ignore', 'pipe', 'pipe'] }).trim();
  return { run: (t) => steer('run', t.replaceAll('\\', '\\\\')), value: (t) => steer('value', t), click: (x, y) => steer('click', String(x), String(y)), move: (x, y) => steer('move', String(x), String(y)), shot: (f) => steer('shot', f), type: (t) => steer('type', t), key: (k) => steer('key', k), close: () => {} };
}
export async function port(extra = {}) {
  const p = await openPlayer({ size: { width: 640, height: 480 }, ...extra });
  await p.page.addInitScript(() => localStorage.getItem('kloontje.ui') || localStorage.setItem('kloontje.ui', JSON.stringify({ smooth: 'pixel' })));
  await p.boot();
  await p.page.keyboard.press('F9');
  return { player: p, run: (t) => p.lingo(t), value: (t) => p.value(t), click: (x, y) => p.click(x, y), move: (x, y) => p.move(x, y), shot: (f) => p.page.screenshot({ path: f }), type: (t) => p.page.keyboard.type(t, { delay: 60 }), key: (k) => p.page.keyboard.press(k), errors: p.errors, close: () => p.close() };
}
export async function perform(d, c, dir) {
  await d.move(320, 470);
  for (const [op, a, b] of c.steps) {
    if (op === 'run') await d.run(a);
    else if (op === 'click') await d.click(a, b);
    else if (op === 'move') await d.move(a, b);
    else if (op === 'type') await d.type(a);
    else if (op === 'key') await d.key(a);
    else if (op === 'still') await sleep(a);
    else if (op === 'wait') { const end = Date.now() + 15000; let v; while ((v = await d.value(a)) !== b) { if (Date.now() > end) throw new Error(`${a} is ${v}, wanted ${b}`); await sleep(100); } }
    else throw new Error('unknown step ' + op);
  }
  await d.shot(path.join(dir, c.id + '.png'));
}

if (process.argv[1] && import.meta.url.endsWith('screen-cases.mjs') && process.argv[1].endsWith('screen-cases.mjs')) {
  const side = args[0];
  const dir = path.join(ROOT, 'docs/screens', side);
  fs.mkdirSync(dir, { recursive: true });
  let todo = cases();
  if (opt('only')) todo = todo.filter((c) => opt('only').split(',').some((q) => c.id.startsWith(q)));
  if (opt('part')) { const [k, n] = opt('part').split('/').map(Number); todo = todo.filter((_, i) => i % n === k - 1); }
  const r = results(side);
  const d = side === 'original' ? await original() : await port({ log: r.log });
  await d.move(320, 470);
  for (const c of todo) {
    try { await perform(d, c, dir); r.log(c.id); } catch (e) { r.check(c.id, false, e.message.slice(0, 200)); }
  }
  await d.close();
  r.finish();
}
