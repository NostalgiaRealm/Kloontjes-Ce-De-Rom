// What the desktop, installed-browser and Wine checks do in a page they are connected to: a first visit with the
// opening, the room, the six-piece jigsaw to its end, maze 1 walked to its end and a changed volume; and a second
// start in which that volume is kept.
import { openPlayer, sleep } from './player.mjs';

const JIGSAW = 71;                                    // the hanging puppet right in the room opens it

export async function start(connect, out) {
  const p = await openPlayer({ connect, out });
  await p.page.waitForFunction(() => window.crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 120000 });
  return p;
}
/** Play, the logo and the opening skipped with E, the first page clicked, the presentation skipped: the room. */
export async function toRoom(p) {
  await p.press('#play'); await p.skipTo('KLNTJE00', 3); await sleep(300); await p.shot('opening');
  await p.sprite(50); await p.skipTo('KLNTJE02', 1355, 1360); await sleep(500); await p.shot('room');
}
/** The six-piece jigsaw, every piece dragged to its place; back to the room with the leave button. */
export async function jigsaw(p, check, drag) {
  const move = drag || (async ([a, b], [x, y]) => { await p.down(a, b); await sleep(250); await p.move((a + x) / 2, (b + y) / 2); await sleep(150); await p.move(x, y); await sleep(250); await p.up(); });
  await p.at_('PUZZEL', 1, 99); await sleep(1200); await p.sprite(40);
  for (let k = 0; k < 60 && !/\d/.test(await p.value('lijst').catch(() => '')); k++) await sleep(200);
  await sleep(4500); await p.shot('jigsaw');
  for (let k = 0; k < 9 && await p.value('lijst') !== '[]'; k++) { const s = Number(await p.value('stukje')); await move(await p.middle(20), await p.middle(10 + s)); await sleep(900); }
  await sleep(1200); await p.shot('jigsaw-won'); check('the six-piece jigsaw is finished', await p.value('lijst') === '[]', JSON.stringify(await p.where()));
}
/** Maze 1 from its menu to the giant, then back in the maze menu. */
export async function maze(p, check, press = (n) => p.sprite(n)) {
  await press(41); await p.at_('KLNTJE02', 1475, 1490); await sleep(300); await press(2);
  for (const [from, to, arrow] of [[78, 120, 4], [197, 240, 5], [287, 330, 5], [467, 510, 5], [547, 590, 5]]) { await p.at_('DOOLHOF1', from, to, 60000); await sleep(250); await press(arrow); }
  await p.at_('DOOLHOF1', 640, 1390, 60000); await p.shot('maze-end'); await p.at_('KLNTJE02', 1475, 1490, 60000); check('maze 1 is walked to its end', true);
}
export async function firstVisit(p, check) {
  await toRoom(p); check('Play, the opening and the presentation skipped with E, the room', true);
  const a = (await p.st()).audio; check('the sound runs', a.submits > 0 && a.context === 'running', JSON.stringify(a));
  await maze(p, check);
  await p.sprite(7); await p.at_('KLNTJE02', 1355, 1360); await sleep(400);
  await p.sprite(JIGSAW); await jigsaw(p, check);
  await p.sprite(120); await p.at_('KLNTJE02', 1355, 1360); check('back in the room', true);
  await p.page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); }); await sleep(600);
}
export async function secondVisit(p, check) {
  check('the volume is kept', await p.page.evaluate(() => JSON.parse(localStorage.getItem('kloontje.ui') || '{}').volume) === 70);
  await toRoom(p); check('the room opens again', true);
}
