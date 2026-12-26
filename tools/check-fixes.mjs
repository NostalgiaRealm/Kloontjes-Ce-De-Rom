// Every correction in source/host/fixes.js must fit the script text on the disc (inventory in
// original-game-decompiled/director). Run: node tools/check-fixes.mjs [--show MOVIE]
import { readFileSync } from 'node:fs';
import { FIXES, correct } from '../source/host/fixes.js';
const show = process.argv[process.argv.indexOf('--show') + 1];
const INTERNAL = { MEMORY1: 2 };   // number of the movie's own cast in the inventory; 1 in the player
const EXTERNAL = { 'DOOLHOF3 4': 'KLKOS_CST' };   // casts in a file of their own
let bad = 0, n = 0;
for (const [movie, list] of Object.entries(FIXES)) {
  const load = (dir) => { const d = JSON.parse(readFileSync(`original-game-decompiled/director/${dir}/members.json`, 'utf8')); return Array.isArray(d) ? d : d.members; };
  const own = load(movie);
  const texts = {};
  for (const [id, edits] of list) {
    const [lib, member] = String(id).includes(':') ? id.split(':').map(Number) : [INTERNAL[movie] ?? 1, id];
    n++;
    const key = lib + ':' + member;
    try {
      const other = EXTERNAL[movie + ' ' + lib];
      const m = (other ? load(other) : own).find((x) => (x.number ?? x.member) === member && (other || (x.castLib ?? 1) === lib) && x.scriptText);
      if (!m) throw new Error(`${movie} ${key}: no script`);
      texts[key] = correct(texts[key] ?? m.scriptText, edits, `${movie} ${key}`);
      if (process.argv.includes('--show') && show === movie) console.log(`--- ${key}\n${texts[key]}`);
    } catch (e) { bad++; console.log('FAIL ' + e.message); }
  }
}
console.log(`${n} script corrections, ${bad} failed`);
process.exit(bad ? 1 : 0);
