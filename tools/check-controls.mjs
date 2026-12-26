#!/usr/bin/env node
// Controller, overlays, skipping, settings and the developer section in a browser (docs/functional-parity.md).
//   node tools/check-controls.mjs pad|overlay|overlay2|settings [--url http://localhost:8094/] [--browser chromium|firefox|webkit]
// pad:      launch to save and relaunch with a simulated standard gamepad only (not real hardware)
// overlay:  E, X (pad), one click and the button skip one line; F9 and "Show skip button" in all combinations
// settings: both languages, saves kept, exported, erased and put back; the developer session leaves the saves alone
import fs from 'node:fs';
import path from 'node:path';
import { openPlayer, results, opt, args, sleep, ROOT } from './lib/player.mjs';
import { state } from './screen-cases.mjs';

const part = args[0], engine = opt('browser', 'chromium'), out = path.resolve(ROOT, opt('out', `work/controls/${engine}-${part}`));
const { check, log, finish } = results(`controls ${part} ${engine}`);
const fakePad = () => {
  const buttons = Array.from({ length: 17 }, () => ({ pressed: false, value: 0, touched: false }));
  const gp = { id: 'test pad', index: 0, connected: true, mapping: 'standard', axes: [0, 0, 0, 0], buttons, timestamp: 0 };
  let there = true;
  window.__pad = (k, down) => { buttons[k].pressed = down; buttons[k].value = down ? 1 : 0; };
  window.__axes = (a) => { gp.axes = a; };
  window.__plug = (on) => { there = on; if (!on) { const e = new Event('gamepaddisconnected'); e.gamepad = gp; window.dispatchEvent(e); } };
  navigator.getGamepads = () => (there ? [gp, null, null, null] : [null, null, null, null]);
};
let p;
const frame = (test, ms = 40000) => p.untilValue('the frame', (v) => test(Number(v)), ms);
const movie = (name, ms = 40000) => p.untilValue('the movieName', (v) => v.toUpperCase().startsWith(name), ms);
const pad = async (k, hold = 110) => { await p.page.evaluate((b) => window.__pad(b, true), k); await sleep(hold); await p.page.evaluate((b) => window.__pad(b, false), k); await sleep(140); };
const mouse = async () => (await p.value('the mouseH && the mouseV')).split(' ').map(Number);
/** Moves the game's cursor with the right stick until it is within 5 pixels. */
const stick = async (x, y) => {
  for (let k = 0; k < 260; k++) {
    const [mx, my] = await p.page.evaluate(() => window.__game.pointer()); const dx = x - mx, dy = y - my;
    if (Math.hypot(dx, dy) < 5) break;
    const f = (d) => Math.sign(d) * Math.min(1, 0.32 + Math.abs(d) / 160) * (Math.abs(d) < 2 ? 0 : 1);
    await p.page.evaluate((a) => window.__axes(a), [0, 0, f(dx), f(dy)]); await sleep(25);
  }
  await p.page.evaluate(() => window.__axes([0, 0, 0, 0])); await sleep(120);
};
const start = async (profile) => { p = await openPlayer({ out, log, profile }); await p.context.addInitScript(fakePad); await p.page.goto('about:blank'); return p; };
const padBoot = async () => {
  await p.page.goto(opt('url', 'http://localhost:8094/'));
  await p.page.waitForFunction(() => window.crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 60000 });
  await sleep(400); await pad(0);
  for (const film of ['LOGOS.SMK', 'OS4N.SMK']) { await p.until(async (s) => s.film === 1 && await p.page.evaluate(() => window.__game.film()) === film, 60000, film); await sleep(700); await pad(2); }
  await p.until((s) => s.film === 0, 60000, 'films end');
};
const parts = {
  async pad() {
    await start(); await padBoot(); await frame((f) => f === 36);
    check('A starts the game, X skips both films', true);
    await pad(12); await pad(12); await pad(12); await pad(13); await sleep(300);
    const [, y] = await mouse(); check('the D-pad jumps between the levels', y > 160 && y < 300, y);
    await stick(328, 185); await pad(0); await frame((f) => f === 42);
    check('A chooses level 1', await p.value('gLevel') === '1');
    await pad(3); await p.page.waitForFunction(() => !document.getElementById('note').hidden, null, { timeout: 5000 });
    check('Y asks for help and the port shows the text of the missing speech', true); await p.shot('help');
    // the edges of the picture and disconnecting with a button held
    await p.page.evaluate(() => window.__axes([-1, -1, 0, 0])); await sleep(2500); await p.page.evaluate(() => window.__axes([0, 0, 0, 0]));
    const [ex, ey] = await mouse(); check('the cursor stops at the edge', ex === 0 && ey === 0, `${ex} ${ey}`);
    await stick(320, 380); await p.page.evaluate(() => window.__pad(0, true)); await sleep(300);
    const held = await p.value('the mouseDown'); await p.page.evaluate(() => window.__plug(false)); await sleep(400);
    check('unplugging releases a held button', held === '1' && await p.value('the mouseDown') === '0', held);
    await p.page.evaluate(() => { window.__pad(0, false); window.__plug(true); }); await sleep(300);
    // a small target, a drag (game 3: a weight to the pan), then pause and a setting
    await stick(18, 206); await pad(0); await movie('MOV01'); check('a small object opens with the stick and A', true);
    await sleep(1500); await pad(9); await sleep(300);
    const paused = await p.st(); const v0 = await p.page.inputValue('#s-vol'); await pad(14); await pad(14);
    const v1 = await p.page.inputValue('#s-vol'); await p.shot('settings'); await pad(9); await sleep(300);
    check('Start pauses, the D-pad changes the volume, Start goes on', paused.paused && Number(v1) === Number(v0) - 10 && !(await p.st()).paused, `${v0} ${v1}`);
    for (let k = 0; k < 10 && (await p.st()).movie !== 'MENU1'; k++) { await pad(1); await sleep(900); }
    await movie('MENU1'); await frame((f) => f === 42); check('B leaves through the door', true);
    await pad(1); await movie('EXIT'); await sleep(2300);
    await stick(362, 286); await pad(0); await p.page.waitForFunction(() => !document.getElementById('keyboard').hidden, null, { timeout: 8000 });
    const type = async (label) => {
      for (let k = 0; k < 30; k++) {
        const d = await p.page.evaluate((l) => { const list = [...document.querySelectorAll('#keyboard button')], s = document.querySelector('#keyboard .sel').getBoundingClientRect(), t = list.find((b) => b.textContent.toLowerCase() === l.toLowerCase()).getBoundingClientRect(); return [t.left + t.width / 2 - s.left - s.width / 2, t.top + t.height / 2 - s.top - s.height / 2]; }, label);
        if (Math.abs(d[0]) < 20 && Math.abs(d[1]) < 12) break;
        await pad(Math.abs(d[1]) >= 12 ? (d[1] > 0 ? 13 : 12) : d[0] > 0 ? 15 : 14, 60);
      }
      await pad(0);
    };
    await type('⇧'); await type('p'); await type('a'); await type('d'); await p.shot('keyboard');
    check('a name is typed with the D-pad', await p.value('field "username"') === 'Pad', await p.value('field "username"'));
    await type('OK'); await movie('CRED', 30000); await frame((f) => f > 80, 60000); await stick(320, 240); await pad(0);
    await p.page.waitForFunction(() => !document.getElementById('start').hidden, null, { timeout: 60000 }); check('the game ends', true);
    const dir = p.dir; await p.close(); await start(dir); await padBoot(); await frame((f) => f >= 12 && f < 18);
    await stick(374, 287); await pad(0); await frame((f) => f === 24 || f === 25); await sleep(500);
    await pad(1); await frame((f) => f >= 12 && f < 18, 8000); check('B goes back from the list of saves', true);
    await stick(374, 287); await pad(0); await frame((f) => f === 24 || f === 25); await sleep(500);
    await stick(310, 233); await pad(0); await frame((f) => f === 42);
    check('the save opens again', await p.value('gLevel') === '1' && (await p.page.evaluate(() => JSON.parse(localStorage.getItem('ggmkk.ui')).volume)) === Number(v1));
  },
  async overlay() {
    await start(); await p.boot(); await frame((f) => f === 36);
    const intro = async (g) => { for (let k = 0; k < 10 && (await p.st()).talk; k++) { if (!(await p.st()).skip) await p.page.keyboard.press('KeyE'); await sleep(150); }
      await p.lingo(state(1, () => 0) + `go(1, "Mov${g}xx")`); await p.until((s) => s.talk === 1 && s.movie === `MOV${g}XX`, 20000, 'speech of game ' + g); await sleep(500); };
    const shown = (sel) => p.page.locator(sel).isVisible();
    const ends = async () => { const n = (await p.lines()).length; const t = Date.now(); while (Date.now() - t < 2500) { const s = await p.st(); if (s.skip || !s.talk) return true; if ((await p.lines()).length > n) return true; await sleep(30); } return false; };
    const ways = { E: () => p.page.keyboard.press('KeyE'), 'pad X': () => pad(2), 'one click': () => p.click(320, 200) };
    const set = async (o) => { await p.page.click('#b-settings'); for (const [id, v] of Object.entries(o)) await p.page.setChecked(id, v); await p.page.click('#s-close'); };
    let n = 0;
    for (const button of part === 'overlay2' ? [false] : [true]) {
      await set({ '#s-skip': button });
      for (const clean of [false, true]) {
        if (clean) await p.page.keyboard.press('F9');
        const name = `button ${button ? 'on' : 'off'}, F9 ${clean ? 'on' : 'off'}`;
        await intro('07');
        check(name + ': visible overlays', await shown('#b-skip') === (button && !clean) && await shown('#b-settings') === !clean);
        await p.shot(`overlay-${n++}`);
        for (const [way, act] of Object.entries(ways)) { await intro(way === 'E' ? '07' : '14'); const first = ends(); await act(); check(`${name}: ${way} skips`, await first); }
        if (clean) await p.page.keyboard.press('F9');
      }
    }
    if (part === 'overlay') return;
    await set({ '#s-skip': true, '#s-fps': true }); await intro('07');
    await p.page.click('#b-skip'); check('the button skips', await (async () => { for (let k = 0; k < 40; k++) { const s = await p.st(); if (!s.talk || s.skip) return true; await sleep(40); } return false; })());
    await p.page.keyboard.down('F9'); for (let k = 0; k < 6; k++) { await sleep(60); await p.page.keyboard.down('F9'); } await p.page.keyboard.up('F9');
    check('a held F9 switches once', (await p.st()).clean && !(await shown('#fps')) && !(await shown('#b-mute')));
    // no hidden button takes the click: the place of the toolbar belongs to the game
    await p.lingo(state(1, () => 1) + 'go("setup", "menu1")'); await frame((f) => f === 42); await p.move(300, 470); await sleep(300);
    const [, my] = await mouse(); check('hidden buttons take no input', my > 460, my);
    await pad(8, 1300); check('Select held brings the overlays back', !(await p.st()).clean && await shown('#fps'));
    // held E: one line only
    await intro('14'); await p.page.keyboard.down('KeyE'); const from = (await p.lines()).length; for (let k = 0; k < 20; k++) { await sleep(100); await p.page.keyboard.down('KeyE'); }
    const s = await p.st(), more = (await p.lines()).length - from; await p.page.keyboard.up('KeyE'); check('a held E skips one line', more <= 2, `${more} new sounds, talk ${s.talk}`);
    const dir = p.dir; await p.close(); await start(dir); await p.boot(); check('the choices are kept', await p.page.evaluate(() => { const u = JSON.parse(localStorage.getItem('ggmkk.ui')); return u.skipButton === true && u.fps === true; }));
  },
  async settings() {
    await start(); await p.boot(); await frame((f) => f === 36); await p.click(328, 185); await frame((f) => f === 42);
    const text = () => p.page.locator('#settings').innerText();
    await p.page.click('#b-settings');
    await p.page.selectOption('#s-lang', 'en'); const en = await text(); await p.shot('en');
    await p.page.selectOption('#s-lang', 'nl'); const nl = await text(); await p.shot('nl');
    check('settings in English and Dutch', /Settings/.test(en) && /Show skip button/i.test(en) && /Instellingen/.test(nl) && /Toon knop Overslaan/.test(nl));
    await p.page.click('#s-help'); await p.page.waitForFunction(() => document.getElementById('help-text').textContent.length > 100, null, { timeout: 5000 }).catch(() => {}); const about = await p.page.locator('#help-text').innerText(); check('the about text', about.length > 200, about.length); await p.shot('about');
    await p.page.keyboard.press('Escape');
    // a save through the game itself
    await p.click(20, 463); await movie('EXIT'); await sleep(2300); await p.click(362, 286); await sleep(700); await p.page.keyboard.type('Sanne', { delay: 60 }); await p.page.keyboard.press('Enter');
    await movie('CRED', 30000); const saved = await p.page.evaluate(() => localStorage.getItem('ggmkk.saves')); check('the game writes the save', !!saved);
    await p.page.click('#b-settings'); await p.page.evaluate(() => { for (const d of document.querySelectorAll('#settings details')) d.open = true; });
    const [dl] = await Promise.all([p.page.waitForEvent('download'), p.page.click('#s-export')]); const file = path.join(out, 'export.cst'); await dl.saveAs(file);
    check('the backup file is the save', fs.readFileSync(file).toString('base64') === saved);
    // developer session
    await p.page.click('#d-start'); await p.until((s) => s.dev && s.running, 60000, 'developer session'); await p.films(); await frame((f) => f >= 12);
    await p.page.click('#b-settings'); await p.page.evaluate(() => { document.getElementById('dev').open = true; }); await p.shot('dev');
    const open = async (row) => { if (!(await p.page.locator('#settings').isVisible())) await p.page.click('#b-settings'); await p.page.locator('#d-tools .line').nth(row).locator('button').first().click(); };
    await p.page.locator('#d-tools .line').nth(1).locator('select').selectOption('12'); await open(1); await movie('MOV12'); check('developer: any game opens', true);
    await open(2); await movie('FIND1'); check('developer: a room opens', true);
    await p.lingo('go(1, "exit")'); await movie('EXIT'); await sleep(1500); await p.lingo('put "Dev" into field "username"\nsaveinfo'); await sleep(800);
    check('developer: the saves stay as they were', await p.page.evaluate(() => localStorage.getItem('ggmkk.saves')) === saved);
    await p.page.click('#b-settings'); await p.page.click('#d-stop'); await p.until((s) => !s.dev && s.running, 60000, 'regular game'); await p.films(); await frame((f) => f >= 12 && f < 18);
    check('back to the regular game with its save', true);
    await p.page.click('#b-settings'); await p.page.evaluate(() => { for (const d of document.querySelectorAll('#settings details')) d.open = true; });
    await p.page.click('#s-erase'); await p.page.click('#s-erase'); await p.films(); await frame((f) => f === 36); check('erased: a first visit again', true);
    await p.page.click('#b-settings'); await p.page.setInputFiles('#s-file', file); await p.films(); await frame((f) => f >= 12 && f < 18);
    check('the backup is put back', await p.page.evaluate(() => localStorage.getItem('ggmkk.saves')) === saved);
  },
};
parts.overlay2 = parts.overlay;
try { await parts[part](); check('no page errors', p.errors.length === 0, p.errors.join(' | ')); } catch (e) { check('run', false, e.message.slice(0, 400)); await p.shot('failed'); }
await p.close();
finish(path.join(out, 'result.json'), { browser: engine, part });
