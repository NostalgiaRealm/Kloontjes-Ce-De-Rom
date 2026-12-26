#!/usr/bin/env node
// Assembles dist/: the page, the host code, the recompiled projector and the original disc files.
//   node tools/build.mjs [--link] [--plain] [--out DIR]   (default dist/)
// --link symlinks the disc files instead of copying it (local work only).
// --plain copies the page and game-thread modules one by one instead of one bundle each (debugging).
// Run the recompiler first (npm run recompile) if public/game/kloontje.wasm is missing or changed.
import fs from 'node:fs';
import path from 'node:path';
import crypto from 'node:crypto';
import { fileURLToPath } from 'node:url';
import esbuild from 'esbuild';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const DISC = path.join(ROOT, 'original-game-decompiled/original/disc');
const outArg = process.argv.indexOf('--out');
const DIST = path.resolve(outArg >= 0 ? process.argv[outArg + 1] : path.join(ROOT, 'dist'));
const link = process.argv.includes('--link');
const plain = process.argv.includes('--plain');
const cp = (from, to) => { fs.mkdirSync(path.dirname(to), { recursive: true }); fs.copyFileSync(from, to); };
// The disc files keep the time stamps of the extracted CD, so every build serves them with the same
// Last-Modified (the deploy keeps the server's own copies of unchanged files untouched as well).
const cpDir = (from, to) => { for (const e of fs.readdirSync(from, { withFileTypes: true })) { const a = path.join(from, e.name), b = path.join(to, e.name); if (e.isDirectory()) cpDir(a, b); else { cp(a, b); const st = fs.statSync(a); fs.utimesSync(b, st.atime, st.mtime); } } };

for (const f of ['kloontje.wasm', 'kloontje.meta.json', 'kloontje.codemap.bin']) {
  if (!fs.existsSync(path.join(ROOT, 'public/game', f))) { console.error(`public/game/${f} is missing: run "npm run recompile" first`); process.exit(1); }
}
// A release's own files go to v/<version>/ (code, module, manifest, help): every release has its
// own addresses, so an open tab of an older release goes on reading its own files after an update
// (docs/hosting.md, "Updates"). Only the page (index.html, always revalidated) names the release.
// The disc files keep one address in every release: they are the CD's bytes and never change.
const VERSION = JSON.parse(fs.readFileSync(path.join(ROOT, 'package.json'), 'utf8')).version;
const REL = `v/${VERSION}/`;
const OUT = path.join(DIST, REL);
fs.mkdirSync(DIST, { recursive: true });
for (const old of ['game', 'src', 'v']) fs.rmSync(path.join(DIST, old), { recursive: true, force: true });
const page = fs.readFileSync(path.join(ROOT, 'public/index.html'), 'utf8').replaceAll('"src/web/', `"${REL}src/web/`);
if (!page.includes(`"${REL}src/web/main.js"`)) { console.error('public/index.html: no src/web/main.js to point at ' + REL); process.exit(1); }
fs.writeFileSync(path.join(DIST, 'index.html'), page);
cp(path.join(ROOT, 'public/coi-sw.js'), path.join(DIST, 'coi-sw.js'));
for (const f of ['kloontje.wasm', 'kloontje.meta.json', 'kloontje.codemap.bin']) cp(path.join(ROOT, 'public/game', f), path.join(OUT, 'game', f));
// The page and the game thread are one script each: a web host with a request limit sees two
// requests for the code, not two dozen modules (which the page cannot retry: they load before its
// code runs). docs/hosting.md, "Hosts with a request limit".
if (plain) {
  cpDir(path.join(ROOT, 'source/host'), path.join(OUT, 'src/host'));
  cpDir(path.join(ROOT, 'source/web'), path.join(OUT, 'src/web'));
} else {
  const bundle = (entry) => esbuild.buildSync({ entryPoints: [path.join(ROOT, 'source/web', entry)], bundle: true, format: 'esm', target: 'es2022', write: false, legalComments: 'inline' }).outputFiles[0].contents;
  for (const f of ['main.js', 'worker.js']) { fs.mkdirSync(path.join(OUT, 'src/web'), { recursive: true }); fs.writeFileSync(path.join(OUT, 'src/web', f), bundle(f)); }
  cp(path.join(ROOT, 'source/web/style.css'), path.join(OUT, 'src/web/style.css'));
  cpDir(path.join(ROOT, 'source/web/fonts'), path.join(OUT, 'src/web/fonts'));
  cp(path.join(ROOT, 'source/web/icon.png'), path.join(OUT, 'src/web/icon.png'));
}

// The disc files the game reads, unmodified, under dist/disc with their own names: the projector, the start movie, the
// folder KLOONTJE, the eight Xtras that are translated, and the craft sheets. Left out: the 16-bit player, the other
// Xtras of the authoring installation, and two films, pictures and icons that nothing opens (docs/hidden-content.md).
const discOut = path.join(DIST, 'disc');
const SKIP = /^KLOONTJE\/(XTRAS(\/|$)|KLOONW..\.|KlntjeST\.dir|KlntjeS1\.dir|KLOONTJ[1E]\.AVI|kl[1.]|kl$)|^KLOONTJE\/((DOOLH|KNUTS|MEMOR|VOORKANT|ZZZZZZZZ)\.BMP|[^/]*\.(ico|gif|motif))$/i;
const meta = JSON.parse(fs.readFileSync(path.join(ROOT, 'public/game/kloontje.meta.json'), 'utf8'));
const xtras = meta.modules.filter((x) => x.isDll).map((x) => 'XTRAS/' + x.file);
const files = ['KLOONW95.EXE', 'KLNTJEST.DIR', ...xtras].map((rel) => ({ rel }));
const walk = (dir) => { for (const e of fs.readdirSync(path.join(DISC, dir), { withFileTypes: true }).sort((a, b) => (a.name < b.name ? -1 : 1))) { const r = dir + '/' + e.name; if (e.isDirectory()) { if (!SKIP.test(r + '/')) walk(r); } else if (!SKIP.test(r)) files.push({ rel: r }); } };
walk('KLOONTJE');
const sheets = fs.readdirSync(path.join(DISC, 'TEKENING')).map((n) => ({ rel: 'TEKENING/' + n }));
const keep = new Set();
for (const f of [...files, ...sheets]) {
  const from = path.join(DISC, f.rel), to = path.join(discOut, f.rel), st = fs.statSync(from);
  f.size = st.size;
  keep.add(to);
  const have = fs.existsSync(to) ? fs.lstatSync(to) : null;
  if (have && have.isSymbolicLink() === link && (link || (have.size === st.size && Math.floor(have.mtimeMs / 1000) === Math.floor(st.mtimeMs / 1000)))) continue;
  fs.rmSync(to, { force: true });
  fs.mkdirSync(path.dirname(to), { recursive: true });
  if (link) fs.symlinkSync(from, to); else { fs.copyFileSync(from, to); fs.utimesSync(to, st.atime, st.mtime); }
}
const prune = (dir) => { for (const e of fs.readdirSync(dir, { withFileTypes: true })) { const p = path.join(dir, e.name); if (e.isDirectory()) { prune(p); if (!fs.readdirSync(p).length) fs.rmdirSync(p); } else if (!keep.has(p)) fs.rmSync(p); } };
prune(discOut);

// The manifest: the CD as drive E:, the drive letter the authors used.
const url = (rel) => 'disc/' + rel.split('/').map(encodeURIComponent).join('/');
const manifest = files.map((f) => ({ path: 'E:\\' + f.rel.replaceAll('/', '\\'), url: url(f.rel), size: f.size }));
const sha = (p) => crypto.createHash('sha256').update(fs.readFileSync(p)).digest('hex');
fs.writeFileSync(path.join(OUT, 'game/files.json'), JSON.stringify({ files: manifest, version: VERSION, wasmSha256: sha(path.join(ROOT, 'public/game/kloontje.wasm')) }));
for (const l of ['nl', 'en']) cp(path.join(ROOT, `docs/about-${l}.txt`), path.join(OUT, `game/about-${l}.txt`));
let total = 0;
const sum = (d) => { for (const e of fs.readdirSync(d, { withFileTypes: true })) { const p = path.join(d, e.name); if (e.isDirectory()) sum(p); else total += fs.statSync(p).size; } };
sum(DIST);
console.log(`${path.relative(ROOT, DIST) || '.'}/ ready (release ${REL}): ${manifest.length} files in the manifest, ${(total / 1048576).toFixed(1)} MB${link ? ' (disc linked)' : ''}`);
