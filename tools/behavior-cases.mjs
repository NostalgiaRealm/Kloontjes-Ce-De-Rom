#!/usr/bin/env node
// What the original's screens do, recorded the same way in the original (Wine) and in the port: values of the
// running player after the same Lingo and clicks. docs/behavior/{original,port}/<id>.json, compared by
// tools/screens.mjs (docs/screens.json, "behavior").
//   node tools/behavior-cases.mjs original --work FOLDER --display 161 [--only id]
//   node tools/behavior-cases.mjs port [--url URL] [--browser NAME] [--only id]
import fs from 'node:fs';
import path from 'node:path';
import { ROOT, args, sleep, results } from './lib/player.mjs';
import { original, port } from './screen-cases.mjs';

const side = args[0], dir = path.join(ROOT, 'docs/behavior', side), r = results('behavior ' + side);
fs.mkdirSync(dir, { recursive: true });
const d = side === 'original' ? await original() : await port({ log: r.log });
const val = async (e) => (await d.value(e)).replace(/\r/g, '\n').trim();
const only = (id) => !args.includes('--only') || args[args.indexOf('--only') + 1].split(',').includes(id);
const run = async (id, fn) => { if (!only(id)) return; try { fs.writeFileSync(path.join(dir, id + '.json'), JSON.stringify(await fn(), null, 1) + '\n'); r.check(id, true); } catch (e) { r.check(id, false, e.message.slice(0, 200)); } };
const where = async () => { const v = (await val('the frame && the movieName')).toUpperCase().replace('.DIR', '').split(' '); return { frame: Number(v[0]), movie: v[1] }; };
const until = async (fn, what, ms = 40000) => { const end = Date.now() + ms; let v; while (Date.now() < end) { v = await where().catch(() => ({})); if (v.movie && await fn(v)) return v; await sleep(100); } throw new Error(`${what}: ${JSON.stringify(v)}`); };
const go = async (movie, frame = 1, ms = 1200) => { await d.run(`puppetSound(0)\nsound stop 1\nsound stop 2\nset the randomSeed = 7\ngo(${frame}, "${movie}.dir")`); await sleep(ms); };
const busy = async (seconds = 2) => { const s = [0, 0]; for (let k = 0; k < seconds * 5; k++) { for (const n of [1, 2]) if (await val(`soundBusy(${n})`) === '1') s[n - 1] = 1; await sleep(200); } return s.map((x, k) => (x ? k + 1 : 0)).filter(Boolean).join(' ') || 'silent'; };
const middle = async (n) => { const [l, t, rr, b] = (await val(`the left of sprite ${n} && the top of sprite ${n} && the right of sprite ${n} && the bottom of sprite ${n}`)).split(' ').map(Number); return [Math.max(4, Math.min(635, (l + rr) >> 1)), Math.max(4, Math.min(475, (t + b) >> 1))]; };
const click = async (n) => { await d.click(...await middle(n)); };
await d.move(320, 470);

// which of the two sound channels play in the first seconds of every part
await run('sounds', async () => {
  const o = {};
  for (const [name, movie, frame] of [['room', 'Klntje02', 1354], ['mazes', 'Klntje02', 1460], ['radio', 'Klntje02', 2090], ['radio song 1', 'Klntje02', 2135], ['stories', 'Klntje02', 2215], ['clock', 'Klntje02', 2010], ['maze 1', 'DOOLHOF1', 1], ['maze 2', 'DOOLHOF2', 1], ['maze 3', 'DOOLHOF3', 1], ['maze 4', 'DOOLHOF4', 1],
    ['story drink', 'SAP', 1], ['story chic', 'SJIEK', 1], ['story knight', 'RIDDERGR', 1], ['song giant', 'KLNKO', 60], ['song chic', 'SJIKO', 60], ['song drink', 'SAPKO', 60], ['comic', 'stripb', 14], ['make', 'mak1', 20], ['difficult', 'moeilijk', 30]]) { await go(movie, frame, 300); o[name] = await busy(); }
  return o;
});
// the donkey in every part: where it leads
await run('ways-back', async () => {
  const o = {};
  for (const [movie, ch] of [['DOOLHOF1', 120], ['DOOLHOF2', 30], ['DOOLHOF3', 10], ['DOOLHOF4', 30], ['MEMORY1', 40], ['MEM_IVO', 119], ['MEM_IVO2', 30], ['Puzzel', 120], ['mak1', 120], ['moeilijk', 40], ['stripb', 32], ['Kleurpl', 120], ['SAP', 0], ['KLNKO', 20]]) {
    if (!ch) continue;
    await go(movie, 1, movie.startsWith('MEM_IVO') ? 10500 : 2200);
    await click(ch);
    await until((v) => v.movie === 'KLNTJE02', movie, 40000);
    const v = await until(async (a) => { await sleep(1500); return (await where()).frame === a.frame || a.frame >= 1355; }, movie);
    o[movie] = v.frame >= 1475 && v.frame <= 1490 ? 'mazes' : v.frame >= 1525 && v.frame <= 1539 ? 'memory games' : v.frame >= 1354 && v.frame <= 1360 ? 'room' : 'frame ' + v.frame;
  }
  return o;
});
// one round of the pairs game: the cards, a wrong pair, all right pairs
await run('pairs', async () => {
  await go('MEMORY1', 1, 2500);
  const names = JSON.parse((await val('card_names')).replace(/\s/g, '')), o = { cards: names.length, pairs: await val('num_sets'), max: await val('max_cards') };
  if (names.length > 2) { const b = names.findIndex((n) => n !== names[0]); await click(11); await sleep(300); await click(11 + b); await sleep(400); o.wrong = await val('flip_result'); await sleep(2800); o.afterWrong = [await val('flip_result'), await val('first_card'), await val('num_sets_ok')].join(' / '); }
  const done = new Set(); o.right = [];
  for (let i = 0; i < names.length; i++) { if (done.has(i)) continue; const j = names.findIndex((n, k) => k > i && n === names[i]); done.add(i); done.add(j); await click(11 + i); await sleep(300); await click(11 + j); await sleep(400); o.right.push(await val('flip_result')); if (done.size < names.length) await sleep(2700); }
  await sleep(4500); o.newRound = await val('num_sets_ok') + ' found, ' + await val('flip_result');
  return o;
});
// the six-piece jigsaw to its end; a wrong drop first
await run('jigsaw', async () => {
  const o = { drops: [] };
  await go('Puzzel', 1, 1200); await d.click(235, 159); await sleep(5200);
  const drag = async (to) => { const [x, y] = await middle(20); if (side === 'original') { const { execFileSync } = await import('node:child_process'); const w = args[args.indexOf('--work') + 1], s = (...a) => execFileSync('bash', ['tools/original/steer.sh', w, args.includes('--display') ? args[args.indexOf('--display') + 1] : '161', ...a.map(String)]); s('down', x, y); await sleep(250); s('move', to[0], to[1]); await sleep(300); s('up'); } else { await d.player.down(x, y); await sleep(250); await d.player.move(to[0], to[1]); await sleep(300); await d.player.up(); } await sleep(900); };
  await drag([620, 460]); o.afterWrong = await val('lijst');
  for (let k = 0; k < 8 && await val('lijst') !== '[]'; k++) { const s = Number(await val('stukje')); await drag(await middle(10 + s)); o.drops.push(((await val('lijst')).match(/\d+/g) || []).length); }
  await sleep(1000); const v = await where(); o.end = `${v.movie} ${v.frame}`; o.sound = await busy(1);
  return o;
});
// a coloured part keeps its colour; the brush goes back
await run('colouring-steps', async () => {
  await go('Kleurpl', 1, 1500);
  const o = { colours: String((await val('color_list')).match(/\[-?\d[^\]]*\]/g).length), brush: await val('what_pencil') };
  await d.click(130, 128); await sleep(400); o.chosen = await val('what_pencil');
  await d.click(470, 290); await sleep(300); o.moving = await val('move_pencil'); await sleep(3000); o.after = await val('move_pencil') + ' ' + await val('what_part');
  return o;
});
await d.close();
r.finish();
