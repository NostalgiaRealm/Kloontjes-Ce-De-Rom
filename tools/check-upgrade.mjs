#!/usr/bin/env node
// Website upgrade rehearsal (AGENTS.md, "Website upgrades"): the previous release is replaced by this one under the
// same address while a returning player's profile and an open tab exist. Real HTTP and disk caches, persistent
// disposable profiles; never the live site or a real profile.
//   node tools/check-upgrade.mjs [--old DIR] [--browser chromium|firefox|webkit] [--port 8480] [--out work/upgrade]
// --old DIR: the previous release as the server has it. Without it this build is copied and presented as 0.9.9
// (a simulated update, for the first release).
// The switch is deploy/deploy-site.sh with KOLDER_DEPLOY_LOCAL, the same rsync steps as the live deploy.
//   --live URL --phase before|after: the same profiles around the real switch.
import fs from 'node:fs';
import path from 'node:path';
import { execFileSync, spawn } from 'node:child_process';
import { ROOT, openPlayer, results, opt, sleep } from './lib/player.mjs';

const engine = opt('browser', 'chromium'), port = Number(opt('port', 8480)), OUT = path.resolve(ROOT, opt('out', 'work/upgrade/' + engine));
const { check, log, finish } = results('upgrade ' + engine);
const VERSION = JSON.parse(fs.readFileSync(path.join(ROOT, 'package.json'), 'utf8')).version;
fs.rmSync(OUT, { recursive: true, force: true });
const STAGE = path.join(OUT, 'staging'), SITE = path.join(STAGE, 'kolderkeuken'), LOG = path.join(OUT, 'requests.jsonl'), url = `http://localhost:${port}/kolderkeuken/`;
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
const rel = (r) => decodeURIComponent(r.path.replace(/\?.*/, '').replace(/^\/kolderkeuken\//, ''));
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
const frame = (p, test, ms = 60000) => p.untilValue('the frame', (v) => test(Number(v)), ms);
const release = (p) => p.page.evaluate(() => /v\/([^/]+)\/src\/web\/main\.js/.exec([...document.scripts].map((s) => s.src).join(' '))[1]);
const enter = async (p, name, [x, y], what, spoken = 1) => {   // a game opened again gives no introduction
  await p.click(x, y); await p.until((s) => s.movie === name && (!spoken || s.talk === 1), 60000, name); check(what, true); await p.page.keyboard.press('KeyE'); await sleep(800); for (let k = 0; k < 10 && (await p.st()).movie !== 'MENU1'; k++) { await p.click(20, 463); await sleep(900); } await frame(p, (f) => f === 42); };
const save = async (p, name) => { await p.click(20, 463); await p.until((s) => s.movie === 'EXIT', 30000, 'EXIT'); await sleep(2500); await p.click(362, 286); await sleep(800); await p.page.keyboard.type(name, { delay: 80 }); await p.page.keyboard.press('Enter'); await p.until((s) => /^CRED/.test(s.movie), 60000, 'credits'); await sleep(500); };
const saved = (p) => p.page.evaluate(() => atob(localStorage.getItem('ggmkk.saves') || ''));
const load = async (p, line = 0) => { await p.click(374, 287); await frame(p, (f) => f === 24 || f === 25); await sleep(500); await p.click(305, 233 + 24 * line); await frame(p, (f) => f === 42); };
try {
  const a = await open('returning'); await a.boot(); await frame(a, (f) => f === 36);
  check('the old build runs', await release(a) === oldVersion, oldVersion);
  await a.page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
  await a.click(330, 225); await frame(a, (f) => f === 42);
  await enter(a, 'MOV07XX', [220, 321], 'returning, before: game 7 plays');
  await save(a, 'Terug'); check('returning, before: a save is made', (await saved(a)).includes('Terug')); await a.close();
  const b = await open('tab'); await b.boot(); await frame(b, (f) => f === 36); await b.click(328, 185); await frame(b, (f) => f === 42);
  judge('before', phase(), {});
  const one = path.join(SITE, 'disc/FILES/MENU1.DIR'), t0 = fs.statSync(one).mtimeMs;
  execFileSync('bash', [path.join(ROOT, 'deploy/deploy-site.sh')], { encoding: 'utf8', env: { ...process.env, KOLDER_DEPLOY_LOCAL: SITE } });
  check('switch: both releases are on the site, disc files keep their validators', fs.existsSync(path.join(SITE, 'v', oldVersion)) && fs.existsSync(path.join(SITE, 'v', VERSION)) && fs.statSync(one).mtimeMs === t0);
  await enter(b, 'MOV14XX', [422, 257], 'open tab: a game not opened before plays on the old code');
  await save(b, 'Tabblad'); check('open tab: saves after the switch', (await saved(b)).includes('Tabblad'));
  judge('open tab', phase(), { version: oldVersion, old: VERSION });
  await b.boot(); check('open tab, reloaded: the new release', await release(b) === VERSION); await frame(b, (f) => f >= 12 && f < 18); await load(b); check('open tab, reloaded: its save opens', true); await b.close();
  judge('reloaded tab', phase(), { version: VERSION, old: oldVersion });
  const c = await open('returning'); await c.boot(); check('returning: the new release', await release(c) === VERSION); await frame(c, (f) => f >= 12 && f < 18);
  check('returning: settings kept', await c.page.evaluate(() => JSON.parse(localStorage.getItem('ggmkk.ui')).volume) === 70);
  await load(c); check('returning: level 2 and progress kept', await c.value('gLevel') === '2' && (await c.value('gPlayedList')).includes('"Mov07xx.dir": 1'));
  await enter(c, 'MOV13XX', [556, 280], 'returning: a game not opened before plays'); await save(c, 'Nieuw'); check('returning: saves again, both saves there', /Terug[^]*Nieuw|Nieuw[^]*Terug/.test(await saved(c))); await c.close();
  let rs = phase(); judge('returning', rs, { version: VERSION, old: oldVersion });
  check('returning: no whole disc archive downloaded again', !rs.some((r) => r.status === 200 && /\.DIR$/i.test(rel(r))));
  // same bytes, other validators
  const g7 = fs.readdirSync(path.join(SITE, 'disc/FILES')).find((f) => /^mov07xx\.dir$/i.test(f)); fs.utimesSync(path.join(SITE, 'disc/FILES', g7), 1.795e9, 1.795e9);
  const d = await open('returning'); await d.boot(); await frame(d, (f) => f >= 12 && f < 18); await load(d, 0); await enter(d, 'MOV07XX', [220, 321], 'new validators, same bytes: game 7 plays', 0); await d.close();
  rs = phase(); judge('new validators', rs, { version: VERSION, old: oldVersion });
  for (const r of rs.filter((r) => rel(r).toLowerCase().includes('mov07xx')).slice(0, 6)) log('  ', JSON.stringify(r));
  const e = await open('clean'); await e.boot(); await frame(e, (f) => f === 36); check('clean profile: first visit on the new release', await release(e) === VERSION); await e.close(); judge('clean', phase(), { version: VERSION, old: oldVersion });
  check('no page errors', [a, b, c, d, e].every((p) => p.errors.length === 0));
} catch (err) { check('run', false, err.message.slice(0, 300)); }
server.kill();
finish(path.join(OUT, 'result.json'), { browser: engine, from: oldVersion, to: VERSION });
process.exit();
