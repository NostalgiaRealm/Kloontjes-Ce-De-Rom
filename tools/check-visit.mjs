#!/usr/bin/env node
// The representative play of the test scope, with real clicks: opening, room, maze 1 and the six-piece jigsaw to their
// ends, a changed volume, reload, room again.   node tools/check-visit.mjs [--browser chromium|firefox|webkit] [--url URL]
// --whole: only the opening and the presentation, started by a click on the text and played to the room without skipping.
import { openPlayer, opt, results } from './lib/player.mjs';
import * as D from './lib/desktop-play.mjs';
const { check, finish } = results('visit ' + opt('browser', 'chromium'));
const p = await openPlayer({ out: 'work/visit-' + opt('browser', 'chromium'), log: console.log });
try { await p.page.goto(opt('url', 'http://localhost:8095/')); await p.page.waitForFunction(() => window.crossOriginIsolated && !document.getElementById('play').disabled); if (process.argv.includes('--whole')) {
    await p.press('#play'); await p.at_('KLNTJE00', 3, 3, 30000); await p.click(250, 180); await p.at_('KLNTJE00', 4, 300); check('the text starts the opening', true);
    const t = Date.now(); await p.at_('KLNTJE01', 1, 1400, 200000); check('the opening plays to its end', true, ((Date.now() - t) / 1000).toFixed(0) + ' s'); await p.shot('presentation'); await p.at_('KLNTJE02', 1355, 1360, 200000); check('the presentation plays to the room', true, ((Date.now() - t) / 1000).toFixed(0) + ' s'); await p.shot('room');
  } else {
  await D.firstVisit(p, check); await p.page.reload(); await p.page.waitForFunction(() => window.crossOriginIsolated && !document.getElementById('play').disabled); await D.secondVisit(p, check); }
} catch (e) { check('run', false, e.message.slice(0, 300)); await p.shot('failed'); }
check('no page errors', !p.errors.length, p.errors.join('|')); await p.close(); finish();
