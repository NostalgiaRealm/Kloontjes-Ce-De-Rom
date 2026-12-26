#!/usr/bin/env node
// Website upgrade rehearsal (AGENTS.md, "Website upgrades"): the previous release is replaced by this one under the
// same address while a returning player's profile and an open tab exist. Real HTTP and disk caches, persistent
// disposable profiles; never the live site or a real profile.
//   node tools/check-upgrade.mjs [--old DIR] [--browser chromium|firefox|webkit] [--port 8480] [--out work/upgrade]
// --old DIR: the previous release as the server has it. Without it this build is copied and presented as 0.9.9
// (a simulated update, for the first release).
// The switch is deploy/deploy-site.sh with KLOONTJE_DEPLOY_LOCAL, the same rsync steps as the live deploy.
//   --live URL --phase before|after: the same profiles around the real switch.
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { execFileSync, spawn } from 'node:child_process';
import { ROOT, openPlayer, results, opt, sleep } from './lib/player.mjs';

const engine = opt('browser', 'chromium'), port = Number(opt('port', 8480));
// Playwright's WebKit does not start with a profile below a path with accents, as this checkout's
const OUT = path.resolve(ROOT, opt('out', engine === 'webkit' ? path.join(os.homedir(), '.cache/kloontje/upgrade-webkit') : 'work/upgrade/' + engine));
const { check, log, finish } = results('upgrade ' + engine);
const VERSION = JSON.parse(fs.readFileSync(path.join(ROOT, 'package.json'), 'utf8')).version;
fs.rmSync(OUT, { recursive: true, force: true });
const STAGE = path.join(OUT, 'staging'), SITE = path.join(STAGE, 'kloontje'), LOG = path.join(OUT, 'requests.jsonl'), url = `http://localhost:${port}/kloontje/`;
fs.mkdirSync(SITE, { recursive: true });
let OLD = opt('old'), oldVersion;
if (OLD) execFileSync('cp', ['-a', '--reflink=auto', path.resolve(OLD) + '/.', SITE]);
else {
  execFileSync('cp', ['-rL', '--reflink=auto', path.join(ROOT, 'dist') + '/.', SITE]);
  fs.renameSync(path.join(SITE, 'v', VERSION), path.join(SITE, 'v/0.9.9'));
  fs.writeFileSync(path.join(SITE, 'index.html'), fs.readFileSync(path.join(SITE, 'index.html'), 'utf8').replaceAll(`v/${VERSION}/`, 'v/0.9.9/'));
  // the disc files carry the time stamps of an earlier upload
  for (const f of fs.readdirSync(path.join(SITE, 'disc'), { recursive: true })) fs.utimesSync(path.join(SITE, 'disc', f), 1.79e9, 1.79e9);
}
oldVersion = /v\/([^/]+)\/src/.exec(fs.readFileSync(path.join(SITE, 'index.html'), 'utf8'))[1];
const server = spawn(process.execPath, [path.join(ROOT, 'tools/serve.mjs'), '--port', String(port), '--root', STAGE, '--log', LOG], { stdio: 'ignore' });
await sleep(700);
const requests = () => (fs.existsSync(LOG) ? fs.readFileSync(LOG, 'utf8').trim().split('\n').filter(Boolean).map((l) => JSON.parse(l)) : []);
let from = 0; const phase = () => { const r = requests(), o = r.slice(from); from = r.length; return o; };
const rel = (r) => decodeURIComponent(r.path.replace(/\?.*/, '').replace(/^\/kloontje\//, ''));
const judge = (name, rs, { version, old }) => {
  const by = {}; for (const r of rs) { const k = r.status + (rel(r).startsWith('disc/') ? ' disc' : ' other'); by[k] ??= [0, 0]; by[k][0]++; by[k][1] += r.bytes; }
  log(name, 'requests:', Object.entries(by).map(([k, [n, b]]) => `${k} x${n} ${(b / 1048576).toFixed(2)} MB`).join(', '));
  check(name + ': no failed request', !rs.some((r) => r.status >= 400));
  const wrong = rs.filter((r) => r.status === 206).filter((r) => { const m = /bytes=(\d+)-(\d+)/.exec(r.range || ''); return !m || r.bytes === 0 || r.bytes > m[2] - m[1] + 1; });
  check(name + ': every 206 carries the asked range', wrong.length === 0, `${rs.filter((r) => r.status === 206).length} ranges`);
  if (version) check(`${name}: only code of ${version}`, !rs.some((r) => rel(r).startsWith(`v/${old}/`)));
};
const profile = (n) => path.join(OUT, 'profile-' + n);
const open = async (n) => { const p = await openPlayer({ url, engine, profile: profile(n), out: OUT, log }); return p; };
const release = (p) => p.page.evaluate(() => /v\/([^/]+)\/src\/web\/main\.js/.exec([...document.scripts].map((s) => s.src).join(' '))[1]);
/** Opens a movie, waits for its frames, plays a moment, and goes back to the room with its leave button. */
const part = async (p, movie, from, to, leave, what) => { await p.lingo(`go(1, "${movie}.DIR")`); await p.at_(movie, from, to, 60000); await sleep(2000); check(what, (await p.where()).movie === movie, JSON.stringify(await p.where())); await p.sprite(leave); for (let k = 0; k < 200 && (await p.where()).movie !== 'KLNTJE02'; k++) await sleep(150); await p.lingo('go(1354, "Klntje02.dir")'); await p.at_('KLNTJE02', 1355, 1360); };
const volume = (p, v) => p.page.evaluate((x) => { const e = document.getElementById('s-vol'); e.value = x; e.dispatchEvent(new Event('input', { bubbles: true })); }, String(v));
const kept = (p) => p.page.evaluate(() => JSON.parse(localStorage.getItem('kloontje.ui') || '{}').volume);
try {
  const a = await open('returning'); await a.boot(); check('the old build runs', await release(a) === oldVersion, oldVersion);
  await volume(a, 70); await part(a, 'DOOLHOF1', 78, 120, 120, 'returning, before: maze 1 plays'); check('returning, before: a setting is stored', await kept(a) === 70); await a.close();
  const b = await open('tab'); await b.boot(); judge('before', phase(), {});
  const one = path.join(SITE, 'disc/KLOONTJE/KLNTJE02.DIR'), t0 = fs.statSync(one).mtimeMs;
  execFileSync('bash', [path.join(ROOT, 'deploy/deploy-site.sh')], { encoding: 'utf8', env: { ...process.env, KLOONTJE_DEPLOY_LOCAL: SITE } });
  check('switch: both releases are on the site, disc files keep their validators', fs.existsSync(path.join(SITE, 'v', oldVersion)) && fs.existsSync(path.join(SITE, 'v', VERSION)) && fs.statSync(one).mtimeMs === t0);
  await part(b, 'DOOLHOF2', 76, 9999, 30, 'open tab: a maze not opened before plays on the old code');
  await b.lingo('go(1390, "KLNTJE02.DIR")'); await sleep(1500); await b.sprite(41); await b.until((s) => s.film === 1, 60000, 'film'); await sleep(2500); check('open tab: a film not opened before plays', true);
  await volume(b, 60); await sleep(300); check('open tab: settings are stored after the switch', await kept(b) === 60); judge('open tab', phase(), { version: oldVersion, old: VERSION });
  await b.boot(); check('open tab, reloaded: the new release', await release(b) === VERSION); check('open tab, reloaded: its setting is kept', await kept(b) === 60); await b.close();
  judge('reloaded tab', phase(), { version: VERSION, old: oldVersion });
  const c = await open('returning'); await c.boot(); check('returning: the new release', await release(c) === VERSION); check('returning: settings kept', await kept(c) === 70);
  await part(c, 'PUZZEL', 1, 99, 120, 'returning: the jigsaw, not opened before, plays'); await part(c, 'DOOLHOF1', 78, 120, 120, 'returning: maze 1 plays again'); await c.close();
  let rs = phase(); judge('returning', rs, { version: VERSION, old: oldVersion });
  check('returning: no whole disc file downloaded again', !rs.some((r) => r.status === 200 && /\.(DIR|CST|AVI)$/i.test(rel(r))));
  // same bytes, other validators
  const m1 = fs.readdirSync(path.join(SITE, 'disc/KLOONTJE')).find((f) => /^doolhof1\.dir$/i.test(f)); fs.utimesSync(path.join(SITE, 'disc/KLOONTJE', m1), 1.795e9, 1.795e9);
  const d = await open('returning'); await d.boot(); await part(d, 'DOOLHOF1', 78, 120, 120, 'new validators, same bytes: maze 1 plays'); await d.close();
  rs = phase(); judge('new validators', rs, { version: VERSION, old: oldVersion });
  for (const r of rs.filter((r) => rel(r).toLowerCase().includes('doolhof1')).slice(0, 6)) log('  ', JSON.stringify(r));
  const e = await open('clean'); await e.boot(); check('clean profile: first visit on the new release', await release(e) === VERSION); await e.close(); judge('clean', phase(), { version: VERSION, old: oldVersion });
  check('no page errors', [a, b, c, d, e].every((p) => p.errors.length === 0), [a, b, c, d, e].flatMap((p) => p.errors).join(' | ').slice(0, 200));
} catch (err) { check('run', false, err.message.slice(0, 300)); }
server.kill();
finish(path.join(OUT, 'result.json'), { browser: engine, from: oldVersion, to: VERSION });
process.exit();
