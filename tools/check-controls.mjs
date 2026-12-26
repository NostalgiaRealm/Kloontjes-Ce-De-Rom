#!/usr/bin/env node
// Controller, overlays, skipping, settings and the developer section in a browser (docs/functional-parity.md).
//   node tools/check-controls.mjs pad|overlay|settings [--url http://localhost:8095/] [--browser chromium|firefox|webkit]
// pad:      launch to save and relaunch with a simulated standard gamepad only (not real hardware)
// overlay:  E, X (pad), one click and the button skip one part; F9 and "Show skip button" in all combinations
// settings: both languages, the about text, the craft sheets and their print dialog, the developer section and back
import path from 'node:path';
import { openPlayer, results, opt, args, sleep, ROOT } from './lib/player.mjs';
import { maze, jigsaw } from './lib/desktop-play.mjs';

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
const ready = () => p.page.waitForFunction(() => window.crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 60000 });
/** Presses X until the game waits at one of the frames of a movie. */
const padSkipTo = async (movie, from, to = from, ms = 60000) => { const end = Date.now() + ms; let w; while (Date.now() < end) { w = await p.where(); if (w.movie === movie && w.frame >= from && w.frame <= to) return; const s = await p.st(); if (s.talk && !s.skip) await pad(2); await sleep(150); } throw new Error(`pad skip to ${movie} ${from}: ${JSON.stringify(w)}`); };
const press = async (n) => { await stick(...await p.middle(n)); await pad(0); };
const padBoot = async () => {
  await p.page.goto(opt('url', 'http://localhost:8095/')); await ready(); await sleep(400); await pad(0);
  await padSkipTo('KLNTJE00', 3); await sleep(300); await press(50); await padSkipTo('KLNTJE02', 1355, 1360); await sleep(400);
};
const shown = (sel) => p.page.locator(sel).isVisible();
const parts = {
  async pad() {
    await start(); await padBoot(); check('A starts the game, X skips the opening and the presentation', true); await p.shot('room');
    const [, y0] = await p.page.evaluate(() => window.__game.pointer()); await pad(12); await pad(15); await sleep(300); const [x1, y1] = await p.page.evaluate(() => window.__game.pointer()); check('the D-pad jumps between the objects', y1 !== y0 || x1 > 0, `${x1} ${y1}`);
    // the edges of the picture and disconnecting with a button held
    await p.page.evaluate(() => window.__axes([-1, -1, 0, 0])); await sleep(2500); await p.page.evaluate(() => window.__axes([0, 0, 0, 0]));
    const [ex, ey] = await mouse(); check('the cursor stops at the edge', ex === 0 && ey === 0, `${ex} ${ey}`);
    await stick(320, 470); await p.page.evaluate(() => window.__pad(0, true)); await sleep(300);
    const held = await p.value('the mouseDown'); await p.page.evaluate(() => window.__plug(false)); await sleep(400);
    check('unplugging releases a held button', held === '1' && await p.value('the mouseDown') === '0', held);
    await p.page.evaluate(() => { window.__pad(0, false); window.__plug(true); }); await sleep(300);
    // pause and a setting
    await pad(9); await sleep(300); const paused = await p.st(); const v0 = await p.page.inputValue('#s-vol'); await pad(14); await pad(14);
    const v1 = await p.page.inputValue('#s-vol'); await p.shot('settings'); await pad(9); await sleep(300);
    check('Start pauses, the D-pad changes the volume, Start goes on', paused.paused && Number(v1) === Number(v0) - 10 && !(await p.st()).paused, `${v0} ${v1}`);
    await maze(p, check, press); await pad(1); await p.at_('KLNTJE02', 1355, 1360); check('B leaves the maze menu', true); await sleep(400);
    await press(71); await p.at_('PUZZEL', 1, 99); await sleep(900); await stick(...await p.middle(40));
    const click = p.sprite; p.sprite = async () => { await pad(0); };                    // the size button, with A
    await jigsaw(p, check, async (from, to) => { await stick(...from); await p.page.evaluate(() => window.__pad(0, true)); await sleep(250); await stick(...to); await p.page.evaluate(() => window.__pad(0, false)); await sleep(200); }); p.sprite = click;
    await pad(1); await p.at_('KLNTJE02', 1355, 1360); check('B leaves the jigsaw', true); await sleep(500);
    await press(55); await padSkipTo('KLNTJE02', 1960, 1990, 30000).catch(() => {}); await p.page.waitForFunction(() => !document.getElementById('start').hidden, null, { timeout: 60000 }); check('STOP ends the game, the start page returns', true); await p.shot('ended');
    const dir = p.dir; await p.close(); await start(dir); await padBoot();
    check('after a relaunch the room opens and the volume is kept', (await p.page.evaluate(() => JSON.parse(localStorage.getItem('kloontje.ui')).volume)) === Number(v1));
  },
  async overlay() {
    await start(); await p.boot();
    // a story: one skip goes to the next page that plays, not further
    const intro = async () => { await p.lingo('go(1, "KLNTJE02.dir")'); await sleep(500); await p.lingo('go(1, "SAP.DIR")'); await p.until((s) => s.talk === 1 && s.movie === 'SAP', 20000, 'the story plays'); await sleep(700); };
    const set = async (o) => { await p.page.click('#b-settings'); for (const [id, v] of Object.entries(o)) await p.page.setChecked(id, v); await p.page.click('#s-close'); };
    const ways = { E: () => p.page.keyboard.press('KeyE'), 'pad X': () => pad(2), 'one click': () => p.click(320, 60) };
    const once = async (name, act) => { await intro(); const a = (await p.where()).frame; await act(); let far = a; const end = Date.now() + 1500; while (Date.now() < end) { far = Math.max(far, (await p.where()).frame); await sleep(60); } check(name, far > a + 3 && far - a <= 45, `frame ${a} to ${far}`); };
    let n = 0;
    for (const button of [true, false]) {
      await set({ '#s-skip': button });
      for (const clean of [false, true]) {
        if (clean) await p.page.keyboard.press('F9');
        const name = `button ${button ? 'on' : 'off'}, F9 ${clean ? 'on' : 'off'}`; await intro();
        check(name + ': visible overlays', await shown('#b-skip') === (button && !clean) && await shown('#b-settings') === !clean); await p.shot(`overlay-${n++}`);
        for (const [way, act] of Object.entries(ways)) await once(`${name}: ${way} skips one page`, act);
        if (clean) await p.page.keyboard.press('F9');
      }
    }
    await set({ '#s-skip': true, '#s-fps': true }); await once('the button skips one page', () => p.page.click('#b-skip'));
    await once('a held E skips one page', async () => { await p.page.keyboard.down('KeyE'); for (let k = 0; k < 10; k++) { await sleep(60); await p.page.keyboard.down('KeyE'); } await p.page.keyboard.up('KeyE'); });
    await p.page.keyboard.down('F9'); for (let k = 0; k < 6; k++) { await sleep(60); await p.page.keyboard.down('F9'); } await p.page.keyboard.up('F9');
    check('a held F9 switches once', (await p.st()).clean && !(await shown('#fps')) && !(await shown('#b-mute')));
    await p.lingo('go(1354, "KLNTJE02.dir")'); await p.at_('KLNTJE02', 1355, 1360); await p.move(620, 470); await sleep(300);
    const [mx, my] = await mouse(); check('hidden buttons take no input', my > 460 && mx > 600, `${mx} ${my}`);
    await pad(8, 1300); check('Select held brings the overlays back', !(await p.st()).clean && await shown('#fps'));
    const dir = p.dir; await p.close(); await start(dir); await p.boot(); check('the choices are kept', await p.page.evaluate(() => { const u = JSON.parse(localStorage.getItem('kloontje.ui')); return u.skipButton === true && u.fps === true; }));
  },
  async settings() {
    await start(); await p.page.addInitScript(() => { window.__printed = 0; window.print = () => { window.__printed++; setTimeout(() => window.dispatchEvent(new Event('afterprint')), 300); }; }); await p.boot();
    const text = () => p.page.locator('#settings').innerText(), unfold = () => p.page.evaluate(() => { for (const d of document.querySelectorAll('#settings details')) d.open = true; });
    await p.page.click('#b-settings');
    await p.page.selectOption('#s-lang', 'en'); const en = await text(); await p.shot('en');
    await p.page.selectOption('#s-lang', 'nl'); const nl = await text(); await p.shot('nl');
    check('settings in English and Dutch', /Settings/.test(en) && /Show skip button/i.test(en) && /Instellingen/.test(nl) && /Toon knop Overslaan/.test(nl));
    await p.page.click('#s-help'); await p.page.waitForFunction(() => document.getElementById('help-text').textContent.length > 100, null, { timeout: 5000 }).catch(() => {}); const about = await p.page.locator('#help-text').innerText(); check('the about text', about.length > 200 && /Polyvisie/.test(about), about.length); await p.shot('about');
    await p.page.keyboard.press('Escape'); if (!(await shown('#settings'))) await p.page.click('#b-settings');
    await unfold(); await p.page.waitForFunction(() => document.querySelectorAll('#sheets > *').length === 7, null, { timeout: 20000 }); await sleep(1500); await p.shot('sheets');
    await p.page.locator('#sheets > *').first().click(); await sleep(1500); check('a craft sheet opens the print dialog', await p.page.evaluate(() => window.__printed) === 1);
    if (!(await shown('#settings'))) await p.page.click('#b-settings');
    await p.page.click('#s-close').catch(() => {}); await p.sprite(41); await p.at_('KLNTJE02', 1475, 1490); check('the game goes on after printing', true);
    check('the developer section is closed at first', await p.page.evaluate(() => document.getElementById('d-tools').hidden));
    await p.page.click('#b-settings'); await unfold(); await p.page.click('#d-start'); await p.until((s) => s.dev && s.running, 60000, 'developer session'); await p.skipTo('KLNTJE00', 3);
    const open = async (id, name) => { if (!(await shown('#settings'))) await p.page.click('#b-settings'); await unfold(); await p.page.selectOption(id, name); await p.page.locator('#d-tools .line').filter({ has: p.page.locator(id) }).locator('button').click(); };
    await open('#d-part', 'DOOLHOF2'); await p.at_('DOOLHOF2', 1, 9999); check('developer: a part opens', true);
    for (const name of ['DOOLHOF', 'KLNTJE0X', 'KLNTJEXX', 'KLONKO', 'KLOONKO', 'SAPKX', 'XX']) { await open('#d-old', name); await p.at_(name, 1, 9999); await sleep(1500); await p.shot('dev-' + name); check('developer: ' + name + ' opens', true); }
    await p.page.click('#b-settings'); await unfold(); await p.shot('dev'); await p.page.click('#d-stop'); await p.until((s) => !s.dev && s.running, 60000, 'regular game'); await p.skipTo('KLNTJE00', 3);
    check('back to the regular game', true);
  },
};
try { await parts[part](); check('no page errors', p.errors.length === 0, p.errors.join(' | ')); } catch (e) { check('run', false, e.message.slice(0, 400)); await p.shot('failed'); }
await p.close();
finish(path.join(out, 'result.json'), { browser: engine, part });
