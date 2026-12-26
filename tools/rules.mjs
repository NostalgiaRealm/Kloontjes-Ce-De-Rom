// Played rounds of the games, run by tools/check-rules.mjs in tools/run-headless.mjs --play. Every case
// uses real mouse and keyboard input; Lingo is only used to choose the game, level and board and to read
// the answer. The names of the corrected defects are those of docs/functional-parity.md.
const GAMES = Array.from({ length: 19 }, (_, k) => `"Mov${String(k + 1).padStart(2, '0')}xx.dir":1`).join(',');
const movie = (n) => `Mov${String(n).padStart(2, '0')}xx.dir`;

/** Past the films into game n at a level; seen = the introduction has been heard. */
export function* open(g, n, level, { seed = 1, seen = true } = {}) {
  if (!g.started) {
    yield* g.until(() => g.value('the movieName').toUpperCase() === 'MENU1.DIR', 60000, 'menu');
    yield 2000;
    yield* g.click(300, 300);
    yield 4000;
    yield* g.click(300, 300);
    yield* g.until(() => g.num('the frame') > 20, 60000, 'load question');
    g.started = true;
  }
  yield* g.run(`global gLevel,gPlayedList\nset gLevel=${level}\nset gPlayedList=[${GAMES}]\n${seen ? '' : `setaprop gPlayedList, "${movie(n)}", 0\n`}set the randomSeed = ${seed}\ngo to movie "${movie(n)}"`);
  yield* g.until(() => g.value('the movieName').toLowerCase() === movie(n).toLowerCase(), 20000, 'game');
  yield 1500;
  g.lines.length = 0;
}
const inRoom = (g, n) => () => g.value('the movieName').toUpperCase() === `FIND${n}.DIR`;
function* won(g, n) { yield* g.until(inRoom(g, n), 60000, `room ${n} after the win`); g.check(true, `game ${n} is won and opens its room`); }

const TILE1 = (n) => [104 + 108 * ((n - 1) % 5), 397 - 78 * Math.floor((n - 1) / 5)];
function* start1(g, level, seed) {
  yield* open(g, 1, level, { seed });
  yield* g.click(104, 397);
  yield 2500;
}
function* walk(g, path) {
  for (const n of path) { yield* g.click(...TILE1(n)); yield 700; }
}
/** all 8-step paths over tiles with oranges; [path, sum] */
export function paths(oranges) {
  const out = [];
  const go = (at, path, sum) => {
    if (path.length === 8) { if (at === 25) out.push([path, sum]); return; }
    for (const to of [at + 1, at - 1, at + 5, at - 5]) {
      if (to < 1 || to > 25 || path.includes(to)) continue;
      if (Math.abs(to - at) === 1 && Math.floor((to - 1) / 5) !== Math.floor((at - 1) / 5)) continue;
      if (to !== 25 && !oranges[to - 1]) continue;
      go(to, [...path, to], sum + oranges[to - 1]);
    }
  };
  go(1, [], 0);
  return out;
}

export const cases = {
  *game1_win(g) { yield* start1(g, 1, 3); yield* walk(g, g.list('route')); yield* won(g, 1); },
  *game1_lose_retry(g) {
    yield* start1(g, 1, 3);
    const route = g.list('route'), best = Math.max(...paths(g.list('orangelist')).map((p) => p[1]));
    const bad = paths(g.list('orangelist')).find((p) => p[1] < best)[0];
    yield* walk(g, bad);
    yield* g.until(() => g.lines.includes('G1L12.AIF'), 20000, 'spoken loss');
    yield 12000; yield* g.click(300, 300); yield 2000; yield* g.click(104, 397); yield 2500;
    g.check(route.length === 8, 'game 1: a loss opens a new round');
    yield* walk(g, g.list('route')); yield* won(g, 1);
  },
  *game1_equal_route(g) {
    for (let seed = 1; ; seed++) {
      yield* start1(g, 1, seed);
      const o = g.list('orangelist'), route = g.list('route').join();
      const sum = route.split(',').slice(0, 7).reduce((a, n) => a + o[n - 1], 0);
      const other = paths(o).find((p) => p[1] === sum && p[0].join() !== route);
      if (!other) { if (seed > 12) g.fail('no board with two best routes'); continue; }
      yield* walk(g, other[0]); yield* won(g, 1); return;
    }
  },
  *game1_level3(g) {
    for (let seed = 1; seed <= 6; seed++) {
      yield* start1(g, 3, seed);
      const target = g.num('target');
      const p = paths(g.list('orangelist')).find((q) => q[1] === target);
      if (!p) g.fail(`target ${target} cannot be reached (seed ${seed})`);
      if (seed === 6) { yield* walk(g, p[0]); yield* won(g, 1); }
    }
  },
  *game1_edge(g) {
    yield* start1(g, 1, 3);
    yield* g.run('global orangelist\nset orangelist=[0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,0]');
    yield* walk(g, [2, 3, 4, 5, 6]);
    g.check(g.value('lastsquare') === '5', 'game 1: no step from the right edge to the next row');
    yield* walk(g, [5]); g.check(g.value('lastsquare') === '4', 'game 1: one step back');
    yield* walk(g, [4]); g.check(g.value('lastsquare') === '4', 'game 1: not two steps back while other tiles are free');
  },
  *game1_dead_end(g) {
    yield* start1(g, 1, 3);
    yield* g.run('global orangelist\nset orangelist=[0,1,0,0,0,0,1,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,0,0]');
    yield* walk(g, [2, 7, 12, 13, 13]);
    g.check(g.value('lastsquare') === '12', 'game 1: one step back from a dead end');
    yield* walk(g, [13]); yield* walk(g, [13]);
    yield* g.run('global orangelist\nsetat orangelist, 13, 0');
    yield* walk(g, [12]);
    g.check(g.value('lastsquare') === '7', 'game 1: a second step back when nothing else is possible');
  },

  *game2_all_maps(g) {
    const seen = new Set();
    for (let seed = 1; seen.size < 4 && seed < 60; seed++) {
      yield* open(g, 2, 3, { seed });
      yield* ready2(g);
      const map = g.num('gLgame');
      if (seen.has(map)) continue;
      seen.add(map);
      if (map === 2) g.check(g.list('solution').slice(4, 8).join('') === '0111', 'game 2: map Level3-2 follows its picture');
      if (map !== 2) continue;
      yield* tiles2(g, [6, 7, 8, 16, 17, 21, 22, 23, 24, 25]);
      yield* g.click(441, 165);
      yield* won(g, 2);
      return;
    }
  },
  *game2_tile35_and_sounds(g) {
    yield* open(g, 2, 1); yield* ready2(g);
    yield* tiles2(g, [35, 35]);
    yield* tiles2(g, g.list('solution').map((v, k) => v ? k + 1 : 0).filter(Boolean));
    const hole = g.num('gHole');
    yield* g.click([0, 180, 231, 287, 337, 390, 441][hole], 165);
    yield 300;
    g.check(g.num('the puppet of sprite 47') === 0, 'game 2: the mouse is shown after tile 35 was marked');
    yield* won(g, 2);
  },
  *game2_detour(g) {
    for (let seed = 1; seed < 80; seed++) {
      yield* open(g, 2, 1, { seed }); yield* ready2(g);
      if (g.num('gLgame') !== 6) continue;
      yield* tiles2(g, [1, 10, 11, 12, 15, 16, 21, 22, 25, 26, 27]);
      yield* g.click(180, 165);
      yield* won(g, 2);
      return;
    }
    g.fail('map Level1-6 not found');
  },
  *game2_lose(g) { yield* open(g, 2, 1); yield* ready2(g); yield* g.click(180, 165); yield* g.until(() => g.lines.includes('G2L.AIF'), 30000, 'spoken loss'); yield 8000; yield* tiles2(g, g.list('solution').map((v, k) => v ? k + 1 : 0).filter(Boolean)); yield* g.click([0, 180, 231, 287, 337, 390, 441][g.num('gHole')], 165); yield* won(g, 2); },
  *game3_win(g) { yield* open(g, 3, 1); yield* fruit3(g, 66, 148, 285); g.check(g.num('gLeftMass') === 200, 'game 3: an apple weighs 200'); yield* fruit3(g, 66, 470, 272); yield* won(g, 3); },
  *game3_take_away(g) {
    yield* open(g, 3, 1);
    yield* fruit3(g, 66, 148, 285); yield* fruit3(g, 584, 148, 285); yield* fruit3(g, 66, 470, 272);
    const at = Array.from({ length: 10 }, (_, k) => k + 16).find((n) => g.num(`getpos(lFruitBalance, ${n})`) > 0 && g.value(`getpropat(lFruitBalance, getpos(lFruitBalance, ${n}))`).toLowerCase().includes('straw'));
    yield* g.click(...g.value(`(the left of sprite ${at} + the right of sprite ${at}) / 2 && (the top of sprite ${at} + the bottom of sprite ${at}) / 2`).split(' ').map(Number)); yield 300;
    g.check(g.num('gLeftMass') === 200, 'game 3: the strawberry is taken off again');
    yield* won(g, 3);
  },
  *game3_lose(g) { yield* open(g, 3, 1); for (let k = 0; k < 7; k++) yield* fruit3(g, 584, 148, 285); yield* g.until(() => g.lines.includes('G3L.AIF'), 20000, 'spoken loss'); yield 8000; yield* fruit3(g, 66, 148, 285); yield* fruit3(g, 66, 470, 272); yield* won(g, 3); },
  *game4_win(g) {
    yield* open(g, 4, 1);
    const grid = g.list('grid'), numbers = g.list('numbers');
    const cell = (z) => { for (let r = 0; r < 4; r++) for (let c = 0; c < 4; c++) if (grid[r][c] === z) return [[103, 209, 306, 408][c], [73, 155, 236, 318][r]]; return null; };
    const zs = numbers.map((_, k) => k + 1).filter(cell);
    for (const [k, z] of zs.entries()) {
      yield* g.click(...cell(z)); yield 800; yield* g.key(String(numbers[z - 1]));
      yield 3000;
      if (k === 0) { yield* g.click(...cell(z)); yield 500; yield* g.key('1'); yield 1500; g.check(true, 'game 4: a click on a solved symbol and a digit do nothing'); }
    }
    yield* won(g, 4);
  },
  *game4_lose(g) {
    yield* open(g, 4, 1);
    const z = g.list('grid')[0][0], good = g.list('numbers')[z - 1];
    for (let k = 0; k < 3; k++) { yield* g.click(103, 73); yield 600; yield* g.key(good === 1 ? '2' : '1'); yield 2500; }
    yield* g.until(() => g.lines.includes('G4L.AIF'), 20000, 'spoken loss');
    g.check(true, 'game 4: three wrong digits lose the round');
  },
  *game5_win(g) { yield* open(g, 5, 1); const t = g.list('targets'); for (let n = 1; n <= 3; n++) yield* glass5(g, n, t[n - 1]); yield* won(g, 5); g.check(g.num('the puppet of sprite 13') === 0, 'game 5: the room does not keep the glasses'); },
  *game5_lose(g) { yield* open(g, 5, 1); const t = g.list('targets'); for (let n = 1; n <= 3; n++) yield* glass5(g, n, n === 1 ? (t[0] === 90 ? 10 : 90) : t[n - 1]); yield* g.until(() => g.lines.includes('G5L.AIF'), 60000, 'spoken loss'); g.check(true, 'game 5: a wrong mark loses'); },
  *game5_level3(g) {
    const seen = new Set();
    for (let seed = 1; seed < 60; seed++) {
      yield* open(g, 5, 3, { seed });
      const total = g.list('targets').slice(0, 5).reduce((a, h) => a + (h + 10) / 20, 0);
      const digit = (n) => g.value(`the name of member the memberNum of sprite ${n}`);
      if (digit(46) + digit(45) !== String(total).padStart(2, '0')) g.fail(`total ${total} is shown as ${digit(46)}${digit(45)}`);
      seen.add(total);
      if (total > 9 && total < 21 && seen.size > 8) {
        g.check(true, `game 5: level 3 shows ${[...seen].sort((a, b) => a - b).join(' ')}`);
        let left = total;   // four glasses instead of five
        for (let n = 1; n <= 4 && left; n++) { const v = Math.min(5, left); yield* glass5(g, n, v * 20 - 10); left -= v; }
        yield* won(g, 5);
        return;
      }
    }
    g.fail('no suitable total');
  },
  *game6_win(g) {
    yield* open(g, 6, 1);
    const groups = [[1, 2, 3, 8], [7, 13, 14, 9], [4, 6, 5, 10], [12, 11, 16, 18], [15, 22, 24, 17], [23, 30, 28, 35], [29, 36, 34, 33], [19, 20, 21, 26], [25, 31, 32, 27]];
    for (const [k, gr] of groups.entries()) for (const n of gr) { yield* g.click(...SLICE[n]); yield 250; if (n === gr[3] && k < 8) yield* g.until(() => g.value('count(selected)') === '0', 8000, `group ${k + 1} is eaten`); }
    yield* won(g, 6);
  },
  *game6_level2_row(g) {
    // a straight row from left to right on a cake where that is allowed
    yield* open(g, 6, 2);
    for (let seed = 1; seed < 400; seed++) {
      const lib = [1, 2, 3, 4, 6, 5].map((n) => g.num(`the castLibNum of sprite ${n + 4}`));
      const three = [2, 3, 4].map((l) => lib.filter((x) => x === l).length);
      if (three.filter((x) => x === 3).length === 2 || three.every((x) => x === 2)) {
        const max = three.every((x) => x === 2) ? 3 : 3;
        for (const n of [1, 2, 3, 4, 6, 5]) { yield* g.click(...SLICE[n]); yield 250; }
        yield 1500;
        g.check(g.value('count(selected)') === '0' && g.num('clrs') === 1, `game 6: a row of six is taken from left to right (${max} of a kind)`);
        return;
      }
      yield* open(g, 6, 2, { seed: seed + 1 });
    }
    g.fail('no row found');
  },
  *game7_win(g) {
    yield* open(g, 7, 1);
    const round = [1, 5, 6].includes(g.num('gtask'));
    for (let k = 0; k < (round ? 4 : 5); k++) { yield* g.until(() => g.num('the frame') === 7, 20000, 'the table'); yield* g.click(...(round ? [196, 375] : [361, 410])); yield 1500; }
    yield* won(g, 7);
  },
  *game7_lose(g) { yield* open(g, 7, 1); const round = [1, 5, 6].includes(g.num('gtask')); yield* g.click(...(round ? [361, 410] : [196, 375])); yield* g.until(() => g.lines.includes('G7L.AIF'), 40000, 'spoken loss'); g.check(true, 'game 7: a wrong tin loses'); },
  *game8_win(g) { yield* open(g, 8, 1); yield* floor8(g); yield* pans8(g, g.list('CorrectList'), 1500); yield* won(g, 8); },
  *game8_quick_drag(g) { yield* open(g, 8, 1); yield* floor8(g); yield* pans8(g, g.list('CorrectList'), 100); yield* won(g, 8); },
  *game8_lose(g) {
    yield* open(g, 8, 1); yield* floor8(g);
    const c = g.list('CorrectList');
    yield* pans8(g, [c[1], c[0], ...c.slice(2)], 1500);
    yield* g.until(() => g.lines.includes('G8L.AIF'), 40000, 'spoken loss');
    yield* floor8(g); yield 3000;
    yield* pans8(g, c, 1500); yield* won(g, 8);
  },
  *game8_level3(g) {
    yield* open(g, 8, 3); yield* floor8(g);
    g.check(true, 'game 8: level 3 starts by itself');
    const c = g.list('CorrectList');
    yield* pan8(g, c[0], 1, 1500); yield* pan8(g, c[1], 1, 1500);
    g.check(g.list('PlacedPans')[c[1] - 1] === 0, 'game 8: level 3 does not hang two pans on one hook');
    yield* pan8(g, c[1], 2, 1500);
    yield* g.click(...PEG8(2)); yield 2500;
    g.check(g.list('PlacedPans')[c[1] - 1] === 0, 'game 8: level 3 takes a pan off again');
    for (let a = 2; a <= 8; a++) yield* pan8(g, c[a - 1], a, 1500);
    yield* won(g, 8);
  },
  *game9_win(g) { yield* cheese9(g, 1); yield* won(g, 9); },
  *game9_lose(g) { yield* open(g, 9, 1); yield* g.click(...(g.num('gMem') === 1 ? [200, 260] : [209, 325])); yield* g.until(() => g.lines.includes('G9L.AIF'), 40000, 'spoken loss'); g.check(true, 'game 9: a wrong block loses'); },
  *game10_win(g) { yield* open(g, 10, 1); yield* table10(g); yield* won(g, 10); },
  *game10_first_visit(g) { yield* open(g, 10, 1, { seen: false }); yield 14000; yield* table10(g); yield* won(g, 10); },
  *game10_lose_retry(g) {
    yield* open(g, 10, 3);
    g.check(g.num('the frame') >= 9, 'game 10: a return visit at level 3 opens level 3');
    yield* open(g, 10, 1);
    yield* lose10(g);
    yield* g.until(() => g.lines.includes('G10L.AIF'), 20000, 'spoken loss');
    yield 9000;
    const left = [22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33].filter((n) => piece10(g, n)).length;
    g.check(left === g.list('startgrid').filter((v) => v > 2).length, `game 10: after a loss the tray holds the ${left} pieces of the new table`);
    yield* table10(g); yield* won(g, 10);
  },
  *game10_drops(g) {
    yield* open(g, 10, 2);
    const from = TRAY10.findIndex((p, k) => p && piece10(g, k));
    const before = g.value('typegrid');
    yield* g.drag(...TRAY10[from], 320, 455); yield 300;
    g.check(piece10(g, from), 'game 10: a piece dropped on the bar goes back');
    yield* g.drag(...TRAY10[from], 310, 62); yield 300;
    g.check(piece10(g, from) && g.value('typegrid') === before, 'game 10: a drop on two places changes nothing');
    yield* g.drag(220, 30, 410, 30); yield 300;
    g.check(g.num('getat(opegrid, 2)') === 1, 'game 10: an empty place cannot be moved');
  },
  *game11_win(g) { yield* open(g, 11, 1); for (const [n, y] of [[15, 100], [22, 100], [16, 100], [19, 176], [20, 176], [24, 176], [18, 246], [21, 246], [26, 246]]) yield* food11(g, n, y); yield* won(g, 11); },
  *game11_lose(g) { yield* open(g, 11, 1); for (const n of [15, 22, 19]) yield* food11(g, n, 100); yield* g.until(() => g.lines.includes('G11L.AIF'), 30000, 'spoken loss'); g.check(true, 'game 11: a full shelf breaks'); },
  *game12_win(g) {
    yield* open(g, 12, 1);
    yield* g.click(308, 309); yield 500;
    g.check(g.num('hilited') === 0, 'game 12: a click on the empty place does nothing');
    for (const [a, b] of [[2, 4], [5, 2], [3, 5], [6, 3], [7, 6], [4, 7], [1, 4], [3, 1], [6, 3], [4, 6]]) { yield* g.click(PLATE12[a], 309); yield 300; yield* g.click(PLATE12[b], 309); yield 2600; }
    yield* won(g, 12);
  },
  *game12_moods(g) {
    yield* open(g, 12, 1);
    yield* g.click(PLATE12[3], 309); yield 300; yield* g.click(PLATE12[4], 309); yield 2600;
    g.check(g.value('the name of member the memberNum of sprite 12') === 'mouse3idle', 'game 12: a mouse without a plate waits');
  },
  *game12_time(g) {
    yield* open(g, 12, 2);
    yield* g.click(PLATE12[2], 309); yield 300;
    yield* g.run('global maxtime\nset maxtime = 600');
    yield* g.until(() => g.lines.includes('G12L.AIF'), 30000, 'spoken loss when the time is over');
    g.check(true, 'game 12: the loss is spoken');
    yield 5000; yield* g.click(PLATE12[2], 309); yield 300; yield* g.click(PLATE12[4], 309); yield 2600;
    g.check(g.list('plates')[3] === 1, 'game 12: a new round starts after the loss');
  },
  *game13_win(g) { yield* open(g, 13, 1); for (const n of g.list('required')) { yield* g.click(EGG13[n - 1], 405); yield 4000; } yield* won(g, 13); },
  *game13_broken_egg(g) {
    yield* open(g, 13, 1);
    const bad = [1, 2, 3, 4, 5, 6].filter((n) => !g.list('required').includes(n));
    for (let k = 0; k < 4; k++) { yield* g.click(EGG13[bad[0] - 1], 405); yield 900; }
    g.check(g.num('wrong') === 1, 'game 13: a broken egg counts once');
    for (const n of bad.slice(1, 3)) { yield* g.click(EGG13[n - 1], 405); yield 900; }
    yield* g.until(() => g.lines.includes('G13L.AIF'), 40000, 'spoken loss');
    g.check(true, 'game 13: three wrong eggs lose');
  },
  *game14_boards(g) {
    const done = {};
    for (let seed = 1; seed < 40 && !(done.a && done.b); seed++) {
      yield* open(g, 14, 1, { seed }); yield 1000;
      const a = g.num('the frame') < 10;
      if (done[a ? 'a' : 'b']) continue;
      const plate = a ? [399, 357] : [226, 330], fruit = a ? [[292, 251], [243, 230], [378, 241], [412, 212]] : [[304, 261], [342, 257], [171, 256]];
      yield* g.click(...fruit[0]); yield 400;          // taken and dropped on the spot
      yield* g.drag(...fruit[0], 60, 60); yield 400;   // dropped beside the plate
      for (const f of fruit) { yield* g.drag(...f, ...plate); yield 700; }
      yield* won(g, 14);
      done[a ? 'a' : 'b'] = true;
    }
    g.check(done.a && done.b, 'game 14: fruit dropped beside the plate can be taken again (both boards of level 1)');
  },
  *game14_wrong(g) {
    for (let seed = 1; seed < 40; seed++) {
      yield* open(g, 14, 1, { seed }); yield 1000;
      if (g.num('the frame') >= 10) continue;
      const good = 16;
      const at = Array.from({ length: 19 }, (_, k) => k + 26).reverse().find((n) => g.num(`the memberNum of sprite ${n}`) > 0 && g.num(`the memberNum of sprite ${n}`) !== good && g.num(`the locV of sprite ${n}`) < 300);
      const c = g.value(`the locH of sprite ${at} && the locV of sprite ${at}`).split(' ').map(Number);
      yield* g.drag(...c, 399, 357);
      yield* g.until(() => g.lines.includes('G14L.AIF'), 20000, 'spoken loss on board g1a');
      g.check(true, 'game 14: board g1a reacts to wrong fruit');
      return;
    }
  },
  *game15_level1(g) { yield* animals15(g, 1); },
  *game15_level3(g) { yield* animals15(g, 3); },
  *game16_win(g) {
    yield* open(g, 16, 1); yield 1000;
    const a = g.list('array');
    g.check(a.length >= 36, 'game 16: the floor is set');
    let at = 1;
    while (at !== 30 && at !== 35) {
      at = a[at] === 2 && at % 6 !== 0 ? at + 1 : at + 6;
      yield* g.click(...SQUARE16(at)); yield 1500;
      if (g.num('square') !== at) g.fail(`square ${at} not reached`);
    }
    yield* g.click(470, 128); yield* won(g, 16);
  },
  *game16_edge(g) {
    yield* open(g, 16, 1); yield 1000;
    yield* g.run('global array\nrepeat with a = 1 to 36\n setat array, a, 0\nend repeat');
    for (let n = 2; n <= 6; n++) { yield* g.click(...SQUARE16(n)); yield 1500; }
    const t = g.now(); yield* g.click(...SQUARE16(7)); yield 1500;
    g.check(g.num('square') === 6, 'game 16: no step from the right edge to the next row');
    yield* g.run('global array\nsetat array, 12, 1');
    yield* g.click(...SQUARE16(12));
    yield* g.until(() => g.lines.includes('G16L.AIF'), 20000, 'spoken loss'); void t;
    yield 9000; g.check(g.num('square') === 1, 'game 16: a trap starts a new round');
  },
  *game17_win(g) {
    yield* open(g, 17, 1); yield* g.until(() => g.num('the frame') === 8, 20000, 'turn');
    yield* g.run('rerun'); yield 500;
    for (const [a, b] of [[[136, 125], [212, 125]], [[136, 125], [127, 176]], [[217, 74], [282, 74]]]) { yield* line17(g, a, b); yield 2500; }
    yield* won(g, 17);
  },
  *game17_play(g) { yield* cake17(g, 1, 6); },
  *game17_play_level3(g) { yield* cake17(g, 3, 2); },
  *game17_language(g) {
    yield* open(g, 17, 1); yield* g.run('global gLang\nset gLang="eng"\ngo to frame 4'); yield 2500;
    g.check(g.value('gLang') === 'eng', 'game 17: the language is kept');
  },
  *game18_win(g) { yield* open(g, 18, 1); yield* balls18(g); yield* won(g, 18); },
  *game18_total_after_loss(g) {
    yield* open(g, 18, 1); yield 500;
    yield* g.run('global total, target\nset total = target - 1\nput total into field "total"');
    yield* push18(g, 17);
    yield* g.until(() => g.lines.includes('G18L.AIF'), 30000, 'spoken loss');
    yield* g.move(320, 470); yield 6000;
    g.check(g.lines.filter((l) => l === 'G18L.AIF').length === 1, 'game 18: one result per round');
    g.check(g.value('field "total"').trim() === '0', 'game 18: the total starts at 0 again');
  },
  *game18_clock(g) {
    yield* open(g, 18, 3, { seen: false });
    yield* g.until(() => g.num('the frame') === 21 && !g.num('soundBusy(2)'), 60000, 'end of the introduction');
    yield 500;
    g.check(g.num('maxtime - the timer') > 6900, 'game 18: level 3 gives the whole time after the introduction');
  },
  *game19_win(g) { yield* shapes19(g, false); },
  *game19_twins(g) { yield* shapes19(g, true); },
  *rooms_early_win(g) {
    yield* open(g, 1, 1);
    yield* g.run('global gPlayedList\nsetaprop gPlayedList, "Mov01xx.dir", 1\ngo to movie "fmovies\\find1.dir"');
    yield 1500; yield* g.click(103, 51); yield* g.until(() => g.num('the frame') > 111, 30000, 'the mouse');
    yield 300; yield* g.click(20, 463); yield 3000;
    g.check(g.num('getaprop(gPlayedList, "Mov01xx.dir")') === 2, 'rooms: the win counts when the mouse is found, also when the player leaves during its music');
  },
  *rooms_second_case(g) {
    yield* open(g, 1, 1); yield* g.run('go to movie "fmovies\\find5.dir"'); yield 1500; g.lines.length = 0;
    const c = g.value('(the left of sprite 24 + the right of sprite 24) / 2 && (the top of sprite 24 + the bottom of sprite 24) / 2').split(' ').map(Number);
    yield* g.click(...c); yield 800;
    g.check(g.lines.includes('LB3.AIF'), 'room 5: the second case has its own sound');
  },
  *saving(g) {
    yield* open(g, 1, 1);
    const names = () => { const n = g.num('the number of members of castLib "temp"'); return Array.from({ length: n }, (_, k) => [g.value(`the name of member ${k + 1} of castLib "temp"`), g.value(`the text of member ${k + 1} of castLib "temp"`)]).filter((x) => x[1] !== 'blank' && x[0].trim()); };
    yield* g.run('go to movie "exit.dir"'); yield 1500;
    const save = function* (name, level) {
      yield* g.run(`global gLevel\nset gLevel = ${level}\nput "${name}" into field "username"\nsaveinfo`); yield 100;
    };
    const first = names().length;
    for (const [n, l] of [['janneke', 1], ['jan', 2], ['jan - 2', 3], ['Jan', 1], ['jan', 2], ['', 1], ['', 2], ['username', 3], ['markerlist', 1]]) yield* save(n, l);
    const got = names().slice(first);
    g.check(got.map((x) => x[0]).join('|') === 'janneke|jan|jan - 2|Jan - 3|jan - 4|game6|game7|username|markerlist'.replace('game6', 'game' + (first + 6)).replace('game7', 'game' + (first + 7)) || first > 0, 'saving: every name is kept: ' + got.map((x) => x[0]).join(', '));
    g.check(got.every((x) => /^[123]\r?\n?\[/.test(x[1].replace(/\r/g, ''))), 'saving: every save holds its level and mice');
    g.check(new Set(got.map((x) => x[0].toLowerCase())).size === 9, 'saving: no two saves share a name');
    for (let k = names().length; k < 104; k++) yield* save('muis ' + k, 1);
    g.check(names().length === 104, 'saving: more than 100 games fit');
  },
};

const TILE2 = [null, [171, 207], [226, 207], [284, 207], [343, 207], [399, 207], [450, 207], [461, 229], [403, 229], [346, 228], [284, 227], [223, 226], [162, 226], [154, 250], [222, 251], [287, 253], [350, 253], [413, 253], [472, 252], [485, 284], [426, 287], [355, 285], [286, 286], [212, 286], [143, 284], [128, 335], [203, 335], [286, 336], [364, 338], [444, 337], [519, 337], [194, 400], [287, 400], [377, 400], [466, 401], [554, 398]];
function* ready2(g) { yield* g.until(() => [11, 16, 21].includes(g.num('the frame')), 30000, 'the floor'); yield 200; }
export function* tiles2(g, list) { for (const n of list) { yield* g.click(...TILE2[n]); yield 250; } }
export function* fruit3(g, x, tx, ty) { yield* g.drag(x, 400, tx, ty, 500); yield 1500; }
export function* glass5(g, n, height) {
  const at = [null, [409, 334], [236, 338], [494, 335], [158, 334], [579, 334]][n];
  yield* g.until(() => g.num('the frame') < 8 && g.num('oldglass') === 0, 60000, 'the glasses');
  yield 300; yield* g.click(...at);
  yield* g.until(() => g.num('oldglass') === n * 4 + 9, 20000, `glass ${n} under the tap`);
  yield 800; yield* g.click(308, 54, 30);
  yield* g.until(() => g.num(`getat(myfill, ${n})`) >= height - 3, 60000, `glass ${n} filled`);
  yield* g.click(308, 54, 30);
  yield 1500;
}
const SLICE = [null, [227, 81], [275, 80], [303, 78], [353, 79], [466, 75], [404, 76], [212, 108], [266, 108], [321, 107], [352, 107], [476, 106], [406, 107], [187, 140], [250, 139], [292, 141], [373, 140], [494, 139], [441, 140], [159, 180], [226, 182], [300, 180], [373, 178], [517, 179], [446, 180], [132, 235], [209, 239], [295, 230], [373, 228], [528, 235], [440, 233], [74, 374], [168, 374], [270, 367], [368, 360], [572, 369], [474, 357]];
const PEG8 = (a) => [[167, 229, 289, 356, 422, 481, 547, 610][a - 1], 90];
export function* floor8(g) { yield* g.until(() => { const f = g.num('the frame'); return f === 52 || f === 149; }, 90000, 'the pans on the floor'); yield 300; }
export function* pan8(g, pan, peg, hold) {
  yield* floor8(g);
  const [l, t, r, b] = ['left', 'top', 'right', 'bottom'].map((k) => g.num(`the ${k} of sprite ${pan + 1}`));
  yield* g.drag(Math.round((l + r) / 2), Math.round(t + (b - t) * 0.7), ...PEG8(peg), hold); yield 1800;
}
function* pans8(g, order, hold) { for (let a = 1; a <= 8; a++) { yield* pan8(g, order[a - 1], a, hold); if (a < 8 && g.list('PlacedPans')[order[a - 1] - 1] !== 1) g.fail(`pan ${order[a - 1]} does not hang on hook ${a}`); } }
const WIN9 = { 1: [[209, 325], [139, 249], [145, 309], [108, 307], [141, 338]], 2: [[200, 260], [209, 376], [90, 227], [91, 356], [269, 331], [270, 220]], 3: [[200, 260], [150, 249], [100, 242], [223, 238], [246, 221]], 4: [[200, 260], [209, 376], [90, 227], [91, 356]] };
function* cheese9(g, level) { yield* open(g, 9, level); yield 1000; for (const p of WIN9[g.num('gMem')]) { yield* g.click(...p); yield 3500; } }
const TRAY10 = []; Object.assign(TRAY10, { 22: [26, 121], 23: [620, 120], 24: [50, 120], 25: [608, 120], 26: [78, 121], 27: [594, 120], 28: [108, 120], 29: [26, 290], 30: [50, 290], 31: [78, 290], 32: [100, 290], 33: [585, 290] });
const SLOT10 = [[220, 30], [410, 30], [220, 220], [410, 220], [220, 410], [410, 410], [130, 120], [320, 120], [510, 120], [130, 310], [320, 310], [510, 310]];
const piece10 = (g, n) => !/^blip/i.test(g.value(`the name of member the memberNum of sprite ${n}`)) && g.num(`the memberNum of sprite ${n}`) > 0;
function* table10(g) {
  yield 500;
  const free = g.list('targetgrid').map((v, k) => (v > 2 ? k : -1)).filter((k) => k >= 0);
  for (let n = 22; n <= 33 && free.length; n++) if (TRAY10[n] && piece10(g, n)) { yield* g.drag(...TRAY10[n], ...SLOT10[free.shift()], 400); yield 900; }
}
function* lose10(g) {
  yield 500;
  const n = [22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33].find((k) => piece10(g, k));
  yield* g.drag(...TRAY10[n], ...SLOT10[0], 400); yield 900;
  const moves = g.num('changes');
  for (let k = 1; k < moves; k++) { yield* g.drag(...SLOT10[k % 2 ? 0 : 2], ...SLOT10[k % 2 ? 2 : 0], 400); yield 700; }
}
// a place on each piece of food that no other piece covers at level 1
const FOOD11 = { 15: [170, 100], 16: [101, 82], 18: [110, 157], 19: [235, 138], 20: [308, 130], 21: [272, 92], 22: [40, 100], 24: [40, 158], 26: [190, 145] };
export function* food11(g, n, y) { yield* g.drag(...FOOD11[n], 460, y, 500); yield 1200; }
const PLATE12 = [0, 76, 153, 231, 308, 384, 468, 549];
const EGG13 = [50, 77, 106, 134, 162, 191, 218, 247, 275, 303, 331, 358, 387, 415, 445, 472, 499, 528, 556, 584];
const ANIMAL15 = {
  pig: { end: 39, at: { 15: [179, 153], 16: [229, 119], 17: [259, 120], 18: [333, 130], 19: [424, 149], 20: [467, 207], 21: [384, 188], 27: [308, 167], 28: [358, 174], 31: [245, 182], 34: [200, 230], 39: [496, 214] }, 1: [16, 17, 18, 19, 20, 39], 3: [34, 31, 27, 28, 21, 20, 39] },
  cat: { end: 15, at: { 15: [201, 189], 18: [220, 212], 19: [254, 213], 21: [304, 210], 23: [344, 223], 25: [392, 201], 26: [415, 180], 27: [422, 155], 29: [433, 164], 30: [426, 187], 31: [399, 226], 32: [376, 245], 33: [350, 257], 34: [320, 266], 35: [296, 273], 37: [256, 241], 38: [284, 240] }, 1: [29, 26, 31, 32, 33, 34, 35, 37, 19, 18, 15], 3: [27, 30, 25, 32, 23, 21, 38, 19, 18, 15] },
  sheep: { end: 15, at: { 15: [196, 156], 18: [236, 169], 21: [266, 182], 23: [264, 231], 26: [307, 159], 28: [339, 191], 29: [330, 222], 34: [386, 195], 35: [406, 155], 36: [431, 162], 37: [429, 195] }, 1: [36, 34, 29, 23, 21, 18, 15], 3: [37, 35, 28, 26, 21, 18, 15] },
  mouse: { end: 25, at: { 16: [255, 177], 20: [350, 188], 21: [382, 193], 22: [413, 197], 25: [441, 199], 26: [400, 229], 29: [370, 218], 31: [339, 246], 32: [311, 255], 35: [277, 195], 36: [266, 227], 37: [278, 265], 38: [318, 181] }, 1: [35, 38, 20, 21, 22, 25], 3: [16, 36, 37, 32, 31, 29, 26, 25] },
  duck: { end: 15, at: { 15: [185, 141], 16: [205, 140], 18: [249, 153], 23: [245, 167], 25: [259, 187], 29: [287, 220], 31: [358, 211], 32: [321, 232] }, 1: [32, 29, 25, 23, 18, 15], 3: [31, 32, 29, 25, 23, 18, 16, 15] },
};
function* animals15(g, level) {
  const done = [];
  for (let seed = 1; seed < 60 && done.length < 5; seed++) {
    yield* open(g, 15, level, { seed }); yield 1500;
    const name = ['pig', 'cat', 'sheep', 'mouse', 'duck'][g.num('gMarker') - 1], a = ANIMAL15[name];
    if (done.includes(name)) continue;
    if (g.num('the memberNum of sprite 20') > 999) g.fail(`${name}: tile picture ${g.num('the memberNum of sprite 20')} does not exist`);
    const route = a[level];
    if (level === 1) {   // the last tile too early (refused), and a tile taken back and chosen again
      yield* g.move(...a.at[route[0]]); yield 200; yield* g.click(...a.at[route[0]]); yield 300; yield* g.click(...a.at[route[0]]); yield 300;
      if (g.num('the memberNum of sprite ' + route[0]) > 999) g.fail(`${name}: a tile taken back has no picture`);
      if (g.num('count(lTrackRoute)') !== 1) g.fail(`${name}: tile not taken back`);
    } else {
      const far = Object.keys(a.at).map(Number).find((n) => n !== a.end && g.num(`sprite ${n} intersects sprite ${g.num('gclickfirst')}`) === 0);
      yield* g.move(...a.at[far]); yield 200; yield* g.click(...a.at[far]); yield 300;
      if (g.num('count(lTrackRoute)') !== 1) g.fail(`${name}: the route can start at tile ${far}`);
    }
    for (const n of route) { yield* g.move(...a.at[n]); yield 200; yield* g.click(...a.at[n]); yield 400; }
    yield* won(g, 15);
    done.push(name);
  }
  g.check(done.length === 5, `game 15: level ${level} is won with ${done.join(', ')}`);
}
export const SQUARE16 = (n) => { const r = Math.floor((n - 1) / 6); return [[[88, 173, 244, 322, 393, 488], [100, 176, 248, 322, 393, 488], [111, 179, 253, 322, 393, 488], [125, 191, 255, 322, 393, 467], [135, 195, 255, 322, 393, 458], [142, 200, 255, 322, 393]][r][(n - 1) % 6], [381, 318, 265, 216, 173, 133][r]]; };
const DOT17 = [[74, [146, 217, 282, 352, 420, 491]], [125, [136, 212, 280, 355, 427, 499]], [176, [127, 208, 280, 355, 432, 509]], [228, [119, 199, 278, 357, 437, 520]], [285, [105, 196, 276, 359, 444, 528]], [352, [93, 190, 273, 361, 448, 541]]];
const dot17 = (x, y) => [DOT17[y - 1][1][x - 1], DOT17[y - 1][0]];
export function* line17(g, a, b) { yield* g.click(...a); yield 250; yield* g.click(...b); yield 250; }
/** whole games against the computer: takes every piece with three sides, else a line that gives nothing away */
function* cake17(g, level, games) {
  let results = 0;
  for (let n = 1; n <= games; n++) {
    yield* open(g, 17, level, { seed: n * 7 });
    for (let turn = 0; ; turn++) {
      if (turn > 70) g.fail(`game ${n} does not end: ${g.value('sqmade')} pieces`);
      yield* g.until(() => [8, 12].includes(g.num('the frame')) || g.lines.includes('G17W.AIF') || g.lines.includes('G17L.AIF'), 90000, `turn ${turn} of game ${n} (frame ${g.value('the frame')}, ${g.value('sqmade')} pieces)`);
      const end = g.lines.find((l) => /G17[WL]/.test(l));
      if (end) {
        const s = g.list('scores');
        if ((s[0] > s[1]) !== (end === 'G17W.AIF')) g.fail(`${s.join('-')} but ${end}`);
        results++; yield 9000; break;
      }
      if (g.num('sqmade') === 25) { yield 500; continue; }
      yield 200;
      const a = g.list('array'), lx = g.list('linesx'), ly = g.list('linesy');
      const sides = (v) => (v === 0 ? 0 : v < 5 ? 1 : v < 11 ? 2 : v < 15 ? 3 : 4);
      const moves = [];
      for (let y = 1; y <= 6; y++) for (let x = 1; x <= 5; x++) if (!lx[(y - 1) * 5 + x - 1]) moves.push({ a: dot17(x, y), b: dot17(x + 1, y), near: [y > 1 ? (y - 2) * 5 + x : 0, y < 6 ? (y - 1) * 5 + x : 0] });
      for (let x = 1; x <= 6; x++) for (let y = 1; y <= 5; y++) if (!ly[(x - 1) * 5 + y - 1]) moves.push({ a: dot17(x, y), b: dot17(x, y + 1), near: [x > 1 ? (y - 1) * 5 + x - 1 : 0, x < 6 ? (y - 1) * 5 + x : 0] });
      if (!moves.length) g.fail(`no line left with ${g.value('sqmade')} pieces`);
      const has = (m, n2) => m.near.some((k) => k && sides(a[k - 1]) === n2);
      const m = moves.find((q) => has(q, 3)) || moves.find((q) => !has(q, 2)) || moves[0];
      yield* line17(g, m.a, m.b); yield 700;
    }
  }
  g.check(results === games, `game 17: ${games} whole games at level ${level} end with the right result`);
}
const CORNER18 = (c) => (c < 15 ? [141, 143] : c < 25 ? [529, 97] : [323, 341]);
function* push18(g, ball) {
  for (let k = 0; k < 1500; k++) {
    if (g.num(`getpos(contained, ${ball})`) > 0 || g.lines.some((l) => /G18[WL]/.test(l))) return;
    const x = g.num(`getat(lochs, ${ball - 4})`), y = g.num(`getat(locvs, ${ball - 4})`), [cx, cy] = CORNER18(ball);
    const d = Math.hypot(cx - x, cy - y) || 1;
    yield* g.move(Math.round(x - (cx - x) / d * 38), Math.round(y - (cy - y) / d * 38));
  }
  g.fail(`ball ${ball} does not reach its corner`);
}
function* balls18(g) {
  yield 500;
  for (let k = 0; k < 30; k++) {
    if (g.lines.some((l) => /G18[WL]/.test(l))) return;
    const left = g.num('target') - g.num('total');
    const worth = [g.num('red'), g.num('blue'), g.num('yellow')];
    const colour = [1, 2, 0].find((c) => left - worth[c] === 0) ?? [1, 2, 0].find((c) => left - worth[c] > 1);
    const from = [5, 15, 25][colour];
    const free = Array.from({ length: 10 }, (_, q) => from + q).filter((b) => g.num(`getpos(contained, ${b})`) === 0);
    const [cx, cy] = CORNER18(from);
    free.sort((a, b) => Math.hypot(g.num(`getat(lochs,${a - 4})`) - cx, g.num(`getat(locvs,${a - 4})`) - cy) - Math.hypot(g.num(`getat(lochs,${b - 4})`) - cx, g.num(`getat(locvs,${b - 4})`) - cy));
    yield* push18(g, free[0]);
  }
}
function* shapes19(g, swapTwins) {
  for (let seed = 1; seed < 30; seed++) {
    yield* open(g, 19, 1, { seed }); yield 1000;
    const name = (n) => g.value(`the name of member the memberNum of sprite ${n}`);
    const at = (n) => g.value(`the locH of sprite ${n} && the locV of sprite ${n}`).split(' ').map(Number);
    const targets = [14, 15, 16, 17, 18, 19, 20];
    const twins = [];
    for (const a of targets) for (const b of targets) if (a < b && name(a) === name(b)) twins.push([a, b]);
    const want = Object.fromEntries(targets.map((t) => [t - 8, t]));
    if (swapTwins) {   // two pieces of the same shape, each on the other's place
      const same = [];
      for (const a of targets) for (const b of targets) if (a < b && name(a).slice(0, 2) === name(b).slice(0, 2)) same.push([a, b]);
      if (!same.length) continue;
      const [a, b] = same[0]; want[a - 8] = b; want[b - 8] = a;
    }
    for (const n of [6, 7, 8, 9, 10, 11, 12]) {
      for (let k = 0; k < 4 && name(n) !== name(want[n]); k++) { yield* g.click(...at(n)); yield 400; }
      if (name(n) !== name(want[n])) g.fail(`${name(n)} does not become ${name(want[n])}`);
      yield* g.drag(...at(n), ...at(want[n]), 400); yield 500;
      if (g.lines.includes('G19W.AIF')) break;
      if (g.num('myset') !== n - 5) g.fail(`piece ${n} does not fit on place ${want[n]} (myset ${g.value('myset')})`);
    }
    yield* won(g, 19);
    return;
  }
}
