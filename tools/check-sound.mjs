#!/usr/bin/env node
// Plays spoken lines and a film for tools/check-sound.py, which compares the recording with the disc files.
//   quiet-audio --record work/sound.wav node tools/check-sound.mjs --sound [--browser chromium|firefox|webkit]
//   python3 tools/check-sound.py work/sound.wav
import { openPlayer, results, opt, sleep } from './lib/player.mjs';
import { state } from './screen-cases.mjs';
const { check, log, finish } = results('sound ' + opt('browser', 'chromium'));
const p = await openPlayer({ log });
await p.page.goto(opt('url', 'http://localhost:8094/'));
await p.page.waitForFunction(() => window.crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 60000 });
await p.press('#play'); await p.until((s) => s.film === 1, 60000, 'film'); await sleep(3500); await p.films();
await p.untilValue('the frame', (v) => v >= 36); await sleep(1000);
for (const g of ['07', '14']) {
  await p.lingo(state(1, () => 0) + `go(1, "Mov${g}xx")`);
  await p.until((s) => s.movie === `MOV${g}XX` && s.talk === 1, 15000, 'speech'); log('speech of game', g);
  if (g === '14') { await sleep(1500); await p.press('#b-pause'); log('paused'); await sleep(2500); await p.press('#resume'); log('goes on'); }
  await p.until((s) => !s.talk, 40000, 'end'); await sleep(g === '14' ? 4500 : 500);
}
check('no page errors', p.errors.length === 0, p.errors.join(' | ')); await p.close(); finish();
