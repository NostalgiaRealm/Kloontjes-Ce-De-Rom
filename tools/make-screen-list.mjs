#!/usr/bin/env node
// Writes docs/screens.json, the list that tools/screens.mjs checks, from the cases of tools/screen-cases.mjs.
//   node tools/make-screen-list.mjs && node tools/screens.mjs check docs/screens.json --out work/screens
import fs from 'node:fs';
import path from 'node:path';
import { ROOT } from './lib/player.mjs';
import { cases } from './screen-cases.mjs';

const letters = 'The letters are drawn by the browser from its own font, without the smoothing of Wine; place, size, line height and colour are the same.';
const extra = Object.fromEntries(['jigsaw-menu', 'song-giant-500', 'song-giant-800'].map((id) => [id, { difference: letters }]));
// movie and the way to it from the room
const PARTS = [
  [/^logo/, 'KLNTJEST.DIR', 'start the program'],
  [/^opening/, 'KLNTJE00.DIR', 'start the program; the opening follows a click on the text page'],
  [/^presentation/, 'KLNTJE01.DIR', 'click the picture in the opening; the presentation follows'],
  [/^films/, 'KLNTJE02.DIR frames 1383 to 1392', 'click the film cabinet in the room'],
  [/^radio/, 'KLNTJE02.DIR frames 1450 and 2093 to 2210', 'click the radio in the room and choose a song'],
  [/^mazes/, 'KLNTJE02.DIR frames 1470 to 1490', 'click the maze picture in the room'],
  [/^maze(\d)/, (m) => `DOOLHOF${m[1]}.DIR`, 'choose the maze in the maze menu'],
  [/^memory-menu/, 'KLNTJE02.DIR frames 1520 to 1539', 'click the memory cards in the room'],
  [/^memory-cards/, 'MEMORY1.DIR', 'choose the pairs game in the memory menu'],
  [/^memory-remember-2/, 'MEM_IVO2.DIR', 'choose the second remembering game in the memory menu'],
  [/^memory-remember/, 'MEM_IVO.DIR', 'choose the first remembering game in the memory menu'],
  [/^crafts/, 'KLNTJE02.DIR frames 1580 to 1616', 'click the craft table in the room'],
  [/^soldier/, 'KLNTJE02.DIR frames 1620 to 1661', 'click the soldier in the room'],
  [/^clock/, 'KLNTJE02.DIR frames 2010 to 2069', 'click the clock in the room'],
  [/^(stories|songs)/, (m) => `KLNTJE02.DIR, ${m[1]} menu`, 'click the books or the microphone in the room'],
  [/^farewell/, 'KLNTJE02.DIR frames 1820 to 1990', 'click the STOP donkey in the room'],
  [/^room/, 'KLNTJE02.DIR frames 1354 to 1370', 'finish or skip the presentation'],
  [/^jigsaw/, 'PUZZEL.DIR', 'choose the jigsaw in the room and a number of pieces'],
  [/^colouring/, 'KLEURPL.DIR', 'choose the colouring page in the crafts menu'],
  [/^make/, 'MAK1.DIR', 'choose an easy craft in the crafts menu'],
  [/^difficult/, 'MOEILIJK.DIR', 'choose a difficult craft in the crafts menu'],
  [/^comic/, 'STRIPB.DIR', 'click the comic book in the room and turn pages'],
  [/^story-drink/, 'SAP.DIR', 'choose the story in the stories menu'], [/^story-chic/, 'SJIEK.DIR', 'choose the story in the stories menu'], [/^story-knight/, 'RIDDERGR.DIR', 'choose the story in the stories menu'],
  [/^song-giant/, 'KLNKO.DIR', 'choose the song in the songs menu'], [/^song-chic/, 'SJIKO.DIR', 'choose the song in the songs menu'], [/^song-drink/, 'SAPKO.DIR', 'choose the song in the songs menu'],
];
const screens = cases().map(({ id }) => {
  const hit = PARTS.find(([rx]) => rx.test(id));
  if (!hit) throw new Error('no source for ' + id);
  const source = typeof hit[1] === 'function' ? hit[1](hit[0].exec(id)) : hit[1], frame = /-(\d+)$/.exec(id);
  return { id, source: frame && !/frame/.test(source) ? `${source} frame ${frame[1]}` : source, how: hit[2], reference: `screens/original/${id}.png`, port: `screens/port/${id}.png`, ...extra[id] };
});
const act = (id, source, how) => ({ id, source, how, reference: `behavior/original/${id}.json`, port: `behavior/port/${id}.json` });
const list = {
  reference: 'KLOONW95.EXE of the 1998 disc in Wine at 640×480 in 24-bit colour, steered with Lingo (tools/original)',
  port: 'the browser build in Playwright Chromium at 640×480 with sharp pixels, the port\'s own buttons hidden with F9 (tools/screen-cases.mjs port)',
  gamma: 1, screens,
  replaced: [
    { original: 'GDI32 TextOutA, GetTextMetricsA, EnumFontsA and the Windows font mapper', port: 'source/web/worker.js (text), source/host/gdi32.js', screens: ['jigsaw-menu', 'song-giant-500', 'song-chic-500'] },
    { original: 'GDI32 BitBlt, StretchDIBits, SetDIBitsToDevice and regions', port: 'source/host/gdi32.js', screens: ['room', 'song-giant-200', 'maze1-80'] },
  ],
  behavior: [
    act('sounds', 'the sound channels of the scores and the puppetSound calls', 'open 19 parts and read for two seconds which sound channels are busy'),
    act('ways-back', 'the leave button (donkey, goat or cow) of 13 movies', 'open the movie, click its leave button and read where the player ends'),
    act('pairs', 'MEMORY1.DIR behavior 6 and its movie scripts', 'turn a wrong pair and then every right pair; the results, the counters and the new round were read'),
    act('jigsaw', 'PUZZEL.DIR, the drag behavior and the list "lijst"', 'choose 6 pieces, drop one wrongly and then each in its place; the remaining pieces and the end were read'),
    act('colouring-steps', 'KLEURPL.DIR, globals what_pencil, move_pencil and what_part', 'choose a colour, click a part of the drawing and wait for the brush'),
  ],
  cases: {
    'first-start': ['opening-text', 'opening-300'],
    'every-menu': ['room', 'films', 'films-choice', 'radio', 'mazes', 'memory-menu', 'crafts', 'stories', 'songs', 'jigsaw-menu'],
    settings: { none: 'the original has no settings' },
    'in-game-menu': { none: 'the original has no pause or Escape menu, only the leave button of each part' },
    quit: ['farewell', 'farewell-end'],
    failure: { none: 'nothing can be lost: a dead end in a maze and a wrong pair or piece go back' },
    result: ['maze1-1300', 'maze2-2300', 'maze3-2700', 'maze4-1900', 'memory-remember-won', 'jigsaw-won'],
    'finished-game': { none: 'the game keeps no progress; every start is the same' },
    reward: ['jigsaw-won', 'memory-remember-won'],
    'full-list': { none: 'no list of the game has more rows than fit' },
    'longest-text': { none: 'the player never types; the longest fixed texts are in opening-text and the songs' },
    'control-states': ['colouring', 'colouring-done', 'crafts-all'],
    'new-save': { none: 'the original stores nothing: no save file, registry value or INI entry is written by its scripts' },
    sounds: ['sounds'],
    'given-once': { none: 'there are no prizes or payments' }, 'shop-and-locks': { none: 'everything is open from the start' },
    'old-save': { none: 'no saves exist, and this is the first release of the port' },
    'unused-files': { none: 'the original program and scripts run unchanged in the port and open every file themselves. Files the scripts never ask for are listed in docs/hidden-content.md' },
  },
};
fs.writeFileSync(path.join(ROOT, 'docs/screens.json'), JSON.stringify(list, null, 1) + '\n');
console.log(screens.length + ' screens');
