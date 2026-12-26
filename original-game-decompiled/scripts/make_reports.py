#!/usr/bin/env python3
"""MANIFEST.csv (every disc file, its hash and who names it) and the tables of COVERAGE_REPORT.md.
  python3 -I original-game-decompiled/scripts/make_reports.py        run from the project root"""
import csv, glob, hashlib, json, os, re
O = 'original-game-decompiled'; DISC = O + '/original/disc'
text = {}                                             # movie -> text of its scripts and linked file names
for d in sorted(glob.glob(O + '/director/*/')):
    name = d.rstrip('/').split('/')[-1]; t = ''
    for f in glob.glob(d + 'projectorrays/**/*.ls', recursive=True): t += open(f, encoding='utf-8', errors='replace').read() + '\n'
    links = ''
    for f in ('members.json', 'movie.json'):
        if os.path.exists(d + f): links += open(d + f, encoding='utf-8', errors='replace').read()
    text[name] = (t.lower(), links.lower())
KIND = {'.dir': 'Director movie', '.cst': 'Director cast', '.wav': 'sound', '.avi': 'film', '.bmp': 'picture', '.gif': 'picture', '.ico': 'icon', '.exe': 'program', '.x32': 'Xtra (32-bit)', '.x16': 'Xtra (16-bit)', '.dll': 'library'}
rows = []
for root, _, files in os.walk(DISC):
    for f in files:
        p = os.path.join(root, f); rel = os.path.relpath(p, DISC); data = open(p, 'rb').read(); stem, ext = os.path.splitext(f.lower())
        by = []
        for m, (code, links) in text.items():
            if m.lower().split('_cst')[0] == stem and ext in ('.dir', '.cst'): continue
            pat = r'(?<![\w~])' + re.escape(stem) + (r'(?:\.dir|\.dxr)?"' if ext == '.dir' else re.escape(ext)) + r'?(?![\w~])'
            if re.search(pat, code): by.append(m + ' (script)')
            elif ext != '.wav' and re.search(r'(?<![\w~])' + re.escape(stem + ext), links): by.append(m + ' (link)')
        rows.append([rel, len(data), hashlib.sha256(data).hexdigest(), KIND.get(ext, 'other'), '; '.join(by[:8]) + (' and others' if len(by) > 8 else '')])
rows.sort()
with open(O + '/MANIFEST.csv', 'w', newline='') as h:
    w = csv.writer(h, lineterminator='\n'); w.writerow(['path', 'size', 'sha256', 'kind', 'named_by']); w.writerows(rows)
L = ['| Module | Functions | Pseudocode | Assembly only | Instructions | Unclassed bytes |', '|---|--:|--:|--:|--:|--:|']; T = [0] * 5
for f in sorted(glob.glob(O + '/decompiled/*/summary.json')):
    s = json.load(open(f)); v = [s['functions'], s['decompiled'], s['assembly_only'], s['instructions'], s['gap_ambiguous_bytes']]; T = [a + b for a, b in zip(T, v)]
    L.append('| `' + f.split('/')[-2].replace('__', '` `') + '` | ' + ' | '.join(f'{x:,}' for x in v) + ' |')
L.append('| **Total** | ' + ' | '.join(f'**{x:,}**' for x in T) + ' |')
mv = list(csv.DictReader(open(O + '/director/movies.csv')))
S = lambda k: sum(int(r[k] or 0) for r in mv)
D = ['| Item | Count |', '|---|--:|', f'| Director files read | {len(mv)} |'] + [f'| {n} | {S(k):,} |' for n, k in (('Cast members', 'members'), ('Scripts with bytecode', 'scripts'), ('Handlers', 'handlers'), ('Score frames', 'frames'), ('Bitmaps exported', 'bitmaps'), ('Cast sounds exported', 'sounds'), ('Palettes exported', 'palettes'), ('Texts exported', 'texts'))]
p = O + '/COVERAGE_REPORT.md'
if os.path.exists(p):
    t = open(p).read()
    for key, tab in (('native', L), ('director', D)): t = re.sub(f'(<!-- {key} -->\n).*?(<!-- /{key} -->)', lambda m: m[1] + '\n' + '\n'.join(tab) + '\n\n' + m[2], t, flags=re.S)
    open(p, 'w').write(t)
print(len(rows), 'files,', sum(not r[4] for r in rows), 'not named;', T, D[2:])
