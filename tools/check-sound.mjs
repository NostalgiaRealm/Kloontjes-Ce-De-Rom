#!/usr/bin/env node
// Plays the same songs, story, maze and opening in the original (Wine) and in the port, for tools/check-sound.py,
// which compares the two recordings.
//   quiet-audio --record work/sound-orig.wav bash tools/original/start.sh DISC WORK 161 SECONDS &   then
//   node tools/check-sound.mjs original --work WORK --display 161
//   quiet-audio --record work/sound-port.wav node tools/check-sound.mjs port --sound [--browser chromium|firefox|webkit]
//   python3 -I tools/check-sound.py work/sound-orig.wav work/sound-port.wav
import { args, results, opt, sleep } from './lib/player.mjs';
import { original, port } from './screen-cases.mjs';
const side = args[0], { check, log, finish } = results('sound ' + side + ' ' + opt('browser', 'chromium'));
const d = side === 'original' ? await original() : await port({ log });
for (const [movie, frame, seconds] of [['KLNTJE00', 1, 1], ['KLNKO', 60, 14], ['Klntje02', 2135, 10], ['SAP', 1, 12], ['DOOLHOF1', 1, 6], ['SJIKO', 60, 10]]) {
  await d.run(`puppetSound(0)\nsound stop 1\nsound stop 2\ngo(${frame}, "${movie}.dir")`); log(movie, frame); await sleep(seconds * 1000);
}
await d.run('puppetSound(0)\nsound stop 1\nsound stop 2\ngo(3, "KLNTJE00.dir")\npause'); await sleep(1500);
if (d.player) check('no page errors', d.player.errors.length === 0, d.player.errors.join(' | '));
await d.close(); finish(); process.exit();
