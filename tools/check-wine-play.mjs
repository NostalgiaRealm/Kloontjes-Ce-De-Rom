#!/usr/bin/env node
// Drives the Windows app over CDP (started with --remote-debugging-port) for tools/check-wine.sh:
//   play:   game 1 at level 1 won, its mouse found, a named save, volume 70 %; then the window closes (a normal exit)
//   verify: after a restart: the setting and the save are there, the save opens
//   node tools/check-wine-play.mjs PORT play|verify OUT_DIR
import { pw, results, sleep } from './lib/player.mjs';
import { firstVisit, secondVisit, start } from './lib/desktop-play.mjs';
const [port, mode, out] = process.argv.slice(2);
const { check, finish } = results('wine ' + mode);
let browser, page;
for (let i = 0; i < 90 && !page; i++) {                 // the window can come up well after the debugging port under Wine
  browser = await pw.chromium.connectOverCDP(`http://127.0.0.1:${port}`).catch(() => null);
  page = browser?.contexts().flatMap((c) => c.pages()).find((p) => p.url().startsWith('ggmkk://'));
  if (!page) { await browser?.close().catch(() => {}); await sleep(1000); }
}
if (!page) { console.log('no game page over CDP'); process.exit(1); }
try {
  const p = await start({ context: page.context(), page }, out);
  await (mode === 'play' ? firstVisit : secondVisit)(p, check, 'Venster');
  check('no page errors', p.errors.length === 0, p.errors.join(' | ').slice(0, 300));
  await sleep(1500); await page.evaluate(() => window.close()).catch(() => {});
} catch (e) { await page.screenshot({ path: out + '/stuck.png' }).catch(() => {}); check('run', false, e.message.slice(0, 300)); }
await browser.close().catch(() => {});
finish(out + `/${mode}.json`); process.exit();
