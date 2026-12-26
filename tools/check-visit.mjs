#!/usr/bin/env node
// The representative play of the test scope, with real clicks: opening, room, maze 1 and the six-piece jigsaw to their
// ends, a changed volume, reload, room again.   node tools/check-visit.mjs [--browser chromium|firefox|webkit] [--url URL]
import { openPlayer, opt, results } from './lib/player.mjs';
import * as D from './lib/desktop-play.mjs';
const { check, finish } = results('visit ' + opt('browser', 'chromium'));
const p = await openPlayer({ out: 'work/visit-' + opt('browser', 'chromium'), log: console.log });
try { await p.page.goto(opt('url', 'http://localhost:8095/')); await p.page.waitForFunction(() => window.crossOriginIsolated && !document.getElementById('play').disabled); await D.firstVisit(p, check); await p.page.reload(); await p.page.waitForFunction(() => window.crossOriginIsolated && !document.getElementById('play').disabled); await D.secondVisit(p, check); } catch (e) { check('run', false, e.message.slice(0, 300)); await p.shot('failed'); }
check('no page errors', !p.errors.length, p.errors.join('|')); await p.close(); finish();
