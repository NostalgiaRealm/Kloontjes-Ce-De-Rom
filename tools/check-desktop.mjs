#!/usr/bin/env node
// Desktop package check (Linux): starts the packaged app in a fresh profile, plays game 1 through to a named save,
// closes the window, starts the app again and opens the save. Fails on any request outside the app (ggmkk://).
//   node tools/check-desktop.mjs [--exe release/linux-unpacked/kolderkeuken] [--out work/desktop]
// Start it through quiet-audio, on a virtual display (xvfb-run -a). --offline is checked with unshare, docs/validation.md.
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { ROOT, pw, results, opt } from './lib/player.mjs';
import { firstVisit, secondVisit, start } from './lib/desktop-play.mjs';

const { check, log, finish } = results('desktop');
const exe = path.resolve(ROOT, opt('exe', 'release/linux-unpacked/kolderkeuken')), OUT = path.resolve(ROOT, opt('out', 'work/desktop'));
fs.mkdirSync(OUT, { recursive: true });
const profile = fs.mkdtempSync(path.join(os.tmpdir(), 'ggmkk-desktop-')), external = [], errors = [];
// only the X display given to this check: never the desktop of the person at the computer
const env = { ...process.env, KOLDER_USER_DATA: profile, XDG_SESSION_TYPE: 'x11', ELECTRON_OZONE_PLATFORM_HINT: 'x11' };
for (const k of ['WAYLAND_DISPLAY', 'EGL_PLATFORM', 'DBUS_SESSION_BUS_ADDRESS']) delete env[k];
if (!env.DISPLAY || env.DISPLAY === ':0' || env.DISPLAY === ':1') { console.error('start this with xvfb-run -a'); process.exit(2); }
const launch = async () => {
  const app = await pw._electron.launch({ executablePath: exe, args: ['--ozone-platform=x11'], env, timeout: 60000 });
  const page = await app.firstWindow({ timeout: 60000 }); await page.waitForLoadState('load');
  page.on('request', (r) => { if (!/^(ggmkk|data|blob):/.test(r.url())) external.push(r.url()); });
  const p = await start({ context: app.context(), page }, OUT); p.app = app; return p;
};
try {
  let p = await launch(); log(p.page.url()); await firstVisit(p, check, 'Bureau'); errors.push(...p.errors); await p.app.close();
  p = await launch(); await secondVisit(p, check, 'Bureau'); errors.push(...p.errors); await p.app.close();
} catch (e) { check('run', false, e.message.slice(0, 300)); }
check('no request outside the app', external.length === 0, external.slice(0, 3).join(' '));
check('no page errors', errors.length === 0, errors.join(' | ').slice(0, 300));
fs.rmSync(profile, { recursive: true, force: true });
finish(path.join(OUT, 'result.json'), { exe: path.basename(exe) });
process.exit();
