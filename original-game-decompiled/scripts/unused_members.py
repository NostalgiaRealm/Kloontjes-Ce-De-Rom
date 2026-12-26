#!/usr/bin/env python3
"""Lists cast members and markers that nothing in their own movie refers to (static).

Writes inventory/unused_members.csv. Reads director/<MOVIE>/{members,score,movie}.json, labels.csv and the
ProjectorRays scripts. Usage: scripts/unused_members.py

kind=script    a score script on no frame and no sprite of the score (exact)
kind=sound     a sound member that no score frame plays and no script of the movie names (exact, unless a name is built at run time)
kind=bitmap    a bitmap in no score frame and named by no script text (candidate only: scripts also show members by number,
               by a built name or in a film loop)
kind=marker    a frame label that no script text contains (candidate only: labels are also built, such as "game" & x)
"""
import csv, glob, json, os, re
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
D = os.path.join(ROOT, 'director')
load = lambda mv, n: json.load(open(os.path.join(D, mv, n)))
movies = sorted(os.path.basename(os.path.dirname(p)) for p in glob.glob(D + '/*/score.json'))
rows, counts = [], {}
for mv in movies:
    cast = {}                     # (castLib, number) -> (source folder, member)
    for m in load(mv, 'members.json'):
        cast[(m['castLib'], m['number'])] = (mv, m)
    for i, c in enumerate(load(mv, 'movie.json').get('castLists') or [], 1):
        stem = re.split(r'[\\/]', c['filePath'])[-1].split('.')[0].upper()
        if stem.startswith('MOV') and os.path.isdir(os.path.join(D, stem + '_CST')):
            for m in load(stem + '_CST', 'members.json'):
                cast[(i, m['number'])] = (stem + '_CST', m)
    used, attached = set(), set()
    for f in load(mv, 'score.json')['frames']:
        if f.get('scriptMember'): attached.add((f.get('scriptCastLib', 1), f['scriptMember']))
        for k in ('sound1', 'sound2'):
            if f.get(k): used.add((f[k]['castLib'], f[k]['member']))
        for s in f['sprites']:
            used.add((s['castLib'], s['member']))
            if s.get('scriptMember'): attached.add((s['scriptCastLib'], s['scriptMember']))
    text = ''.join(open(p, errors='replace').read() for p in glob.glob(D + '/' + mv + '/projectorrays/**/*.ls', recursive=True))
    names = {x.lower() for x in re.findall(r'"([^"\n]*)"', text)}
    n = dict.fromkeys(('script', 'sound', 'bitmap', 'marker'), 0)
    def add(kind, src, number, name, why):
        n[kind] += 1
        rows.append((mv, kind, src, number, name, why))
    for key, (src, m) in sorted(cast.items()):
        named = m['name'].lower() in names and m['name'] != ''
        num = '%d:%d' % key
        if m['type'] == 'script' and m.get('scriptType') == 'score' and key not in attached and m.get('scriptId'):
            add('script', src, num, m['name'], 'on no frame or sprite')
        elif m['type'] == 'sound' and key not in used and not named:
            add('sound', src, num, m['name'], 'not in the score, not named')
        elif m['type'] == 'bitmap' and key not in used and not named:
            add('bitmap', src, num, m['name'], 'candidate')
    p = os.path.join(D, mv, 'labels.csv')
    if os.path.exists(p):
        for r in csv.DictReader(open(p)):
            if r['label'].lower() not in names: add('marker', mv, r['frame'], r['label'], 'candidate')
    counts[mv] = n
with open(os.path.join(ROOT, 'inventory/unused_members.csv'), 'w', newline='') as f:
    w = csv.writer(f, lineterminator='\n'); w.writerow(('movie', 'kind', 'cast', 'member_or_frame', 'name', 'note')); w.writerows(rows)
for mv, n in counts.items(): print(mv, n)
print('total', {k: sum(c[k] for c in counts.values()) for k in ('script', 'sound', 'bitmap', 'marker')})
