#!/usr/bin/env python3
"""Decompile every Director movie and cast of the disc. Usage: run_all.py <root> <projectorrays binary>
For each file: director/<NAME>/projectorrays/ (reconstructed Lingo .ls and bytecode listing .lasm per script) and
director/<NAME>/ (d6movie.py: members, scripts, handlers with file offsets, score, labels, media).
Writes director/movies.csv, handlers_all.csv and crosscheck.json (ProjectorRays against d6movie.py)."""
import csv, hashlib, glob, json, os, re, shutil, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
ROOT, PR = os.path.abspath(sys.argv[1]), os.path.abspath(sys.argv[2])
FILES, seen = [os.path.join(ROOT, 'extracted/projector-overlay/KlntjeS1.dir')], {}
for d, _, fs in sorted(os.walk(os.path.join(ROOT, 'original/disc'))):  # identical copies are read once
    for f in sorted(fs):
        if f.lower().endswith(('.dir', '.cst')):
            p = os.path.join(d, f); h = hashlib.sha256(open(p, 'rb').read()).hexdigest()
            if h in seen: seen[h].append(p)
            else: seen[h] = [p]; FILES.append(p)
HERE = os.path.dirname(os.path.abspath(__file__)); HOST = ['distrobox-host-exec'] if shutil.which('distrobox-host-exec') else []
def job(path):
    name = os.path.splitext(os.path.basename(path))[0]
    name = 'EMBEDDED_KLNTJES1' if 'overlay' in path else name.upper() + ('_CST' if path.lower().endswith('.cst') else '')
    out = os.path.join(ROOT, 'director', name); prd = os.path.join(out, 'projectorrays')
    shutil.rmtree(out, ignore_errors=True); os.makedirs(prd)
    log = subprocess.run(HOST + [PR, 'decompile', path, '-o', prd, '--dump-scripts'], capture_output=True, text=True, errors='replace')
    for x in glob.glob(prd + '/*.dir') + glob.glob(prd + '/*.cst'): os.remove(x)
    open(os.path.join(prd, 'projectorrays.log'), 'w').write((log.stdout + log.stderr).replace(ROOT + '/', ''))
    r = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'd6movie.py'), path, out, '--name', name, '--media'], capture_output=True, text=True)
    if r.returncode: return dict(movie=name, error=r.stderr[-600:]), None, []
    mv = json.load(open(out + '/movie.json')); prh = []
    ls = glob.glob(prd + '/**/*.ls', recursive=True)
    for f in ls:
        for ln in open(f, encoding='latin1'):
            m = re.match(r'on (\w+)', ln)
            if m: prh.append(m.group(1))
    hs = list(csv.DictReader(open(out + '/handlers.csv')))
    for h in hs: h['movie'] = name
    c = dict(scripts=mv['scripts'], ls_files=len(ls), handlers=len(hs), ls_handlers=len(prh), rc=log.returncode)
    c['match'] = sorted(h['handler'].lower() for h in hs) == sorted(x.lower() for x in prh)
    st = json.load(open(out + '/media/export_stats.json')); sc = json.load(open(out + '/score.json'))['header'] if os.path.exists(out + '/score.json') else {}
    return dict(movie=name, file=os.path.relpath(path, ROOT), bytes=os.path.getsize(path), endian='XFIR' if open(path, 'rb').read(4) == b'XFIR' else 'RIFX', frameRate=mv['config']['frameRate'],
                members=mv['members'], scripts=mv['scripts'], handlers=mv['handlers'], frames=sc.get('frames', 0), framesInHeader=sc.get('framesInHeader', 0), spriteChannels=sc.get('spriteChannels', 0),
                labels=sum(1 for _ in open(out + '/labels.csv')) - 1, bitmaps=st['bitmaps'], sounds=st['sounds'], palettes=st['palettes'], texts=st.get('texts', 0), skipped=json.dumps(st['skipped']),
                castLibs=';'.join(x['name'] + ('=' + x['filePath'] if x.get('filePath') else '') for x in mv['castLists'])), c, hs
rows, cross, allh = [], {}, []
with ThreadPoolExecutor(10) as ex:
    for r, c, hs in ex.map(job, FILES):
        if c is None: print('FAILED', r['movie'], r['error'][-160:]); continue
        rows.append(r); cross[r['movie']] = c; allh += hs
w = lambda fn: open(os.path.join(ROOT, 'director', fn), 'w', newline='')
with w('movies.csv') as f: x = csv.DictWriter(f, list(rows[0])); x.writeheader(); x.writerows(rows)
with w('handlers_all.csv') as f: x = csv.DictWriter(f, ['movie'] + [c for c in allh[0] if c != 'movie']); x.writeheader(); x.writerows(allh)
json.dump(cross, w('crosscheck.json'), indent=1)
print(len(rows), 'of', len(FILES), 'files,', len(allh), 'handlers,', sum(r['bitmaps'] for r in rows), 'bitmaps,', sum(r['sounds'] for r in rows), 'sounds'); print('mismatch:', {k: c for k, c in cross.items() if not c['match']})
