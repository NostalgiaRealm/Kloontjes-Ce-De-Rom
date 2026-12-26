// Walks through a movie in the fast runner by clicking, each time, the least used sprite that reacts to the mouse,
// and the way back only where nothing else is left.
// Finds crashes, script errors and places without a way on. Usage (one movie, 600 virtual seconds):
//   node tools/run-headless.mjs --fresh 1 --quiet --seconds 640 --out work/explore --play tools/explore-cases.mjs:DOOLHOF1
// A movie counts as left when it goes back to the hub; it is then opened again until everything was used twice.
const START = { KLNTJE02: 1354 };
const LIMIT = Number(process.env.EXPLORE_MS || 600000);
function* explore(g, movie) {
  yield* g.until(() => g.score.where(true).movie === 'KLNTJE00' && g.score.where(true).frame === 3, 60000, 'the first page');
  const used = new Map(), frames = new Set(), left = [], ends = new Set();
  const open = function* () { yield* g.run(`go(${START[movie] || 1}, "${movie}.dir")`); yield* g.until(() => g.score.where(true).movie === movie, 20000, 'opening ' + movie); };
  yield* open();
  let quiet = g.now(), last = '';
  while (g.now() < LIMIT) {
    const w = { ...g.score.where(true) }, here = w.movie + ' ' + w.frame;
    if (w.movie !== movie) { left.push(here); yield* open(); quiet = g.now(); continue; }
    frames.add(w.frame);
    if (here !== last || g.film()) { last = here; quiet = g.now(); }
    const back = g.score.back(), all = g.score.spots(), isBack = (r) => back && back[0] >= r[0] && back[0] <= r[2] && back[1] >= r[1] && back[1] <= r[3] && r[1] > 250;
    const quit = (r) => movie === 'KLNTJE02' && (w.frame < 1383 || (w.frame >= 1620 && w.frame < 2070)) && r[0] > 440 && r[1] > 350;   // STOP: the farewell and the end
    const key = (r) => (g.score.part() ? 'moving' : w.frame) + ' ' + r.map((v) => Math.round(v / 8)).join();
    let spots = all.filter((r) => !isBack(r) && !quit(r));
    const spent = spots.every((r) => (used.get(key(r)) || 0) > 2);
    if (spent && movie === 'KLNTJE02' && g.now() - quiet < 3500) { yield 250; continue; }
    if (spent && all.some((r) => !quit(r)) && !g.score.part() && g.now() - quiet > 3000) { ends.add(w.frame); spots = all.filter((r) => !quit(r)); }
    if (!spots.length) {
      if (g.now() - quiet > 45000) g.fail(`no way on at ${here}`);
      yield 250; continue;
    }
    if (g.score.part() && spots.every((r) => used.get(key(r)) > 1)) { yield 500; continue; }   // let it play on
    const best = spots.reduce((a, b) => ((used.get(key(b)) || 0) < (used.get(key(a)) || 0) ? b : a));
    const n = (used.get(key(best)) || 0) + 1;
    if (!g.score.part() && n > 2 && spots.every((r) => (used.get(key(r)) || 0) >= 2) && g.now() > LIMIT / 2 && movie !== 'KLNTJE02') break;
    used.set(key(best), n);
    if (process.env.EXPLORE_LIST) console.log('[click] ' + Math.round(g.now() / 1000) + ' ' + here + ' ' + best.join());
    yield* g.click((best[0] + best[2]) >> 1, (best[1] + best[3]) >> 1);
    yield 700;
  }
  if (process.env.EXPLORE_LIST) console.log('[play] frames ' + [...frames].sort((a, b) => a - b).join());
  console.log(`[play] ${movie}: ${used.size} places clicked, ${[...used.values()].reduce((a, b) => a + b, 0)} clicks, ${frames.size} frames seen, ends without another choice at ${[...ends].slice(0, 12).join()}; left ${left.length} times to ${[...new Set(left)].slice(0, 8).join(' | ')}`);
}
export const MOVIES = ['KLNTJE02', 'DOOLHOF1', 'DOOLHOF2', 'DOOLHOF3', 'DOOLHOF4', 'MEMORY1', 'MEM_IVO', 'MEM_IVO2', 'PUZZEL', 'KLEURPL', 'MAK1', 'MOEILIJK', 'STRIPB', 'SAP', 'SJIEK', 'RIDDERGR', 'KLNKO', 'SJIKO', 'SAPKO'];
export const cases = Object.fromEntries(MOVIES.map((m) => [m, (g) => explore(g, m)]));
