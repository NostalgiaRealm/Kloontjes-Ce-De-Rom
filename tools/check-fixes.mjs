// Every correction in source/host/fixes.js must fit the script text on the disc (inventory in
// original-game-decompiled/director). Run: node tools/check-fixes.mjs [--show MOVIE]
import { readFileSync } from 'node:fs';
import { FIXES, correct } from '../source/host/fixes.js';
const show = process.argv[process.argv.indexOf('--show') + 1];
const INTERNAL = { MEMORY1: 2 };   // number of the movie's own cast in the inventory; 1 in the player
let bad = 0, n = 0;
for (const [movie, list] of Object.entries(FIXES)) {
  const d = JSON.parse(readFileSync(`original-game-decompiled/director/${movie}/members.json`, 'utf8'));
  const members = Array.isArray(d) ? d : d.members;
  const texts = {};
  for (const [id, edits] of list) {
    const [lib, member] = String(id).includes(':') ? id.split(':').map(Number) : [INTERNAL[movie] ?? 1, id];
    n++;
    const key = lib + ':' + member;
    try {
      const m = members.find((x) => (x.number ?? x.member) === member && String(x.castLib ?? 1) === String(lib) && x.scriptText);
      if (!m) throw new Error(`${movie} ${key}: no script`);
      texts[key] = correct(texts[key] ?? m.scriptText, edits, `${movie} ${key}`);
      if (process.argv.includes('--show') && show === movie) console.log(`--- ${key}\n${texts[key]}`);
    } catch (e) { bad++; console.log('FAIL ' + e.message); }
  }
}
console.log(`${n} script corrections, ${bad} failed`);
process.exit(bad ? 1 : 0);
