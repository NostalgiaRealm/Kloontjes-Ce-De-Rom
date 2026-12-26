// What the desktop checks do in the packaged app, in a page they are already connected to (tools/check-desktop.mjs,
// tools/check-wine-play.mjs): a first visit with game 1 won at level 1, its mouse found, a named save and a changed
// volume; and a second start in which that save is opened.
import { openPlayer, sleep } from './player.mjs';

const TILE = (n) => [104 + 108 * ((n - 1) % 5), 397 - 78 * Math.floor((n - 1) / 5)];
const movie = (p, name, ms = 60000) => p.untilValue('the movieName', (v) => v.toUpperCase().startsWith(name), ms);
const frame = (p, test, ms = 60000) => p.untilValue('the frame', (v) => test(Number(v)), ms);

export async function start(connect, out) {
  const p = await openPlayer({ connect, out });
  await p.page.waitForFunction(() => window.crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 120000 });
  return p;
}
export async function firstVisit(p, check, name) {
  await p.press('#play'); await p.films(); await frame(p, (f) => f >= 36 && f < 40); check('Play, both films skipped with E, the level choice', true);
  await p.click(328, 185); await frame(p, (f) => f === 42); await sleep(400); await p.shot('kitchen');
  await p.click(18, 206); await p.until((s) => s.movie === 'MOV01XX' && s.talk === 1, 60000, 'speech of game 1');
  await sleep(700); const a = (await p.st()).audio; check('game 1 opens and speaks', a.submits > 0 && a.context === 'running', JSON.stringify(a));
  await p.page.keyboard.press('KeyE'); await p.quiet(800);
  await p.click(...TILE(1)); await sleep(2500); await p.quiet(800); await p.shot('game1');
  for (const t of JSON.parse(await p.value('route'))) { await p.click(...TILE(t)); await sleep(700); }
  await movie(p, 'FIND1'); await frame(p, (f) => f > 1); await sleep(1500); await p.shot('room'); check('game 1 is won, its room opens', true);
  await p.click(103, 51); await frame(p, (f) => f > 111); await movie(p, 'MENU1', 90000); await frame(p, (f) => f === 42); check('the mouse is found, back in the kitchen', true);
  await p.page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
  await sleep(1000); for (let k = 0; k < 8 && !(await p.value('the movieName')).toUpperCase().startsWith('EXIT'); k++) { await p.click(20, 463); await sleep(1500); }
  await sleep(2500); await p.click(362, 286); await sleep(900); await p.page.keyboard.type(name, { delay: 90 }); await p.page.keyboard.press('Enter');
  await movie(p, 'CRED'); await sleep(1500); check('the game is saved with a name', await saved(p, name));
}
const saved = (p, name) => p.page.evaluate((n) => atob(localStorage.getItem('kloontje.saves') || '').includes(n), name);
export async function secondVisit(p, check, name) {
  check('the volume and the saved game are kept', await p.page.evaluate(() => JSON.parse(localStorage.getItem('kloontje.ui') || '{}').volume) === 70 && await saved(p, name));
  await p.press('#play'); await p.films(); await frame(p, (f) => f >= 12 && f < 18); await sleep(500);
  await p.click(374, 287); await frame(p, (f) => f === 24 || f === 25); await sleep(700); await p.shot('list');
  await p.click(305, 233); await frame(p, (f) => f === 42); await sleep(500); await p.shot('loaded');
  check('the saved game opens with its mouse and level', await p.value('gLevel') === '1' && /"Mov01xx\.dir": 2/i.test(await p.value('gPlayedList')), (await p.value('gPlayedList')).slice(0, 60));
}
