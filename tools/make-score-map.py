#!/usr/bin/env python3
"""Writes source/host/score-map.js from the recovered scores: per movie the frames where the player waits for a
click (rest), the parts that play by themselves and can be skipped, and the sprite channels that react to the mouse.

  python3 tools/make-score-map.py [--print]
"""
import importlib.util, json, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
spec = importlib.util.spec_from_file_location('sf', 'tools/score-frames.py'); sf = importlib.util.module_from_spec(spec); spec.loader.exec_module(sf)
MOVIES = ['KLNTJEST', 'KLNTJE00', 'KLNTJE01', 'KLNTJE02', 'DOOLHOF1', 'DOOLHOF2', 'DOOLHOF3', 'DOOLHOF4', 'MEMORY1', 'MEM_IVO', 'MEM_IVO2',
          'SAP', 'SJIEK', 'RIDDERGR', 'KLNKO', 'SJIKO', 'SAPKO', 'STRIPB', 'PUZZEL', 'MAK1', 'MOEILIJK', 'KLEURPL']

LOOP = 80                                               # a longer way back is a return from a dead end, not a wait
WAIT = {'248'}                                          # tempo channel: wait for a click
out = {}
for mv in MOVIES:
    movie = json.load(open(f'{sf.D}{mv}/movie.json')); names = [c['name'] for c in movie['castLists']]
    raw = {(l.lower(), int(k)): t for (l, k), t in sf.scripts(mv).items()}
    # a cast in a file of its own (KLKOS.CST: the leave button of the mazes)
    for c in movie['castLists']:
        if c['filePath']:
            stem = re.split(r'[\\\\/]', c['filePath'])[-1].split('.')[0].upper()
            if os.path.isdir(f'{sf.D}{stem}_CST'): raw.update({(c['name'].lower(), int(k)): t for (l, k), t in sf.scripts(stem + '_CST').items()})
    def src(lib, num): return raw.get((names[lib - 1].lower(), num), '') if 0 < lib <= len(names) else ''
    fr = {f['frame']: f for f in json.load(open(f'{sf.D}{mv}/score.json'))['frames']}
    last = max(fr); rows = sf.frames(mv); go, btn, rest = {}, {}, set()
    for f in range(1, last + 1):
        m = {k: v for k, v in fr[f].items() if k != 'sprites'}
        t = src(m.get('scriptCastLib', 0), m.get('scriptMember', 0))
        go[f] = t
        if rows.get(f, {}).get('tempo') in WAIT: rest.add(f)
        if re.search(r'go\(the frame\)', t): rest.add(f)
        elif 'soundBusy' not in t:
            g = re.search(r'^\s*go\((\d+)\)', t, re.M)
            if g and 0 <= f - int(g.group(1)) <= LOOP and not any(re.search(r'^\s*go\(', go[k], re.M) and 'soundBusy' not in go[k] for k in range(int(g.group(1)), f)): rest.update(range(int(g.group(1)), f + 1))
        ch = []
        for sp in fr[f].get('sprites', []):
            hits = []
            for b in sp.get('behaviors', []):
                lib, num = (b['castLib'], b['member']) if isinstance(b, dict) else map(int, str(b).split(':')[:2])
                x = src(lib, num)
                if re.search(r'on mouse(Up|Down|Within)', x): hits.append(re.sub(r'\s+', ' ', x).replace('on ', '', 1))
            x = src(sp['castLib'], sp['member'])         # script of the cast member itself
            if re.search(r'on mouse(Up|Down)', x): hits.append('member: ' + re.sub(r'\s+', ' ', x))
            if hits: ch.append((sp['channel'], ' | '.join(hits)))
        btn[f] = ch
    out[mv] = dict(last=last, go=go, btn=btn, rest=rest)

def runs(frames):
    r = []
    for f in sorted(frames):
        if r and r[-1][1] == f - 1: r[-1][1] = f
        else: r.append([f, f])
    return r
if '--print' in sys.argv:
    for mv, o in out.items():
        print('=====', mv, o['last'], 'rest', runs(o['rest']))
        prev = None
        for f, c in o['btn'].items():
            if c != prev and f in o['rest'] or (c != prev and c): print(' ', f, '; '.join(f'{n}: {t[:60]}' for n, t in c)[:600])
            prev = c

# Skipping goes straight to a frame where the original itself ends the part: the frame whose script leaves the
# movie. What the skipped frames would have set and the next movie needs is set here as well.
JUMP = {'KLNTJEST': [[1, 54, 'go(55)']],
        'KLNTJE00': [[4, 1124, 'set the visible of sprite 120 to 0\nsound stop 1\ngo(1125)'], [1130, 1250, 'go(1251)']],
        'KLNTJE01': [[1120, 1349, 'sound stop 1\nsound stop 2\ngo(1350)']],
        'KLNKO': [[1, 1004, 'go(1005)']], 'SJIKO': [[1, 1169, 'go(1170)']], 'SAPKO': [[1, 1549, 'go(1550)']]}
STORY = {'SAP', 'SJIEK', 'RIDDERGR'}                    # a skip ends at the next page
# the way out of a part, best first; the way out of the whole game (the room's STOP donkey) is not among them
BACK = [r'go\((1355|1356|1491|1540|1600|1585|2090)\)', r'go\((85|96|930|1111|1480|680|55|50|70|1270|2230|2600|1820|15)\)', r'Klntje02']
NO_BACK = {'KLNTJE00', 'KLNTJE01'}
js = {}
for mv, o in out.items():
    segs, busy = [], {f for f, t in o['go'].items() if 'soundBusy' in t}
    free = [f for f in range(1, o['last'] + 1) if f not in o['rest']]
    for a, b in runs(free):
        cut = [a]
        if mv in STORY: cut += [f + 1 for f in sorted(busy) if a <= f < b]
        for k, x in enumerate(cut):
            y = cut[k + 1] - 1 if k + 1 < len(cut) else b
            if y - x >= 30 or any(x <= f <= y for f in busy): segs.append([x, y])
    if mv in JUMP: segs = JUMP[mv]
    btn, prev = [], None
    for f, c in o['btn'].items():
        chans = [n for n, t in c if not re.fullmatch(r'mouseUp end( \| mouseUp end)*', t)]
        back = 0
        if mv not in NO_BACK:
            for rx in BACK:
                hit = [n for n, t in c if re.search(rx, t) and not (mv == 'KLNTJE02' and 'go(1820)' in t)]
                if hit: back = hit[0]; break
        row = [back, chans]
        if row == prev and chans: btn[-1][1] = f
        elif chans: btn.append([f, f, back, chans])
        prev = row
    js[mv] = dict(segs=segs, rest=runs(o['rest']), btn=btn)
if '--print' in sys.argv:
    for mv, o in js.items(): print(mv, 'segs', o['segs'])
else:
    with open('source/host/score-map.js', 'w') as f:
        f.write('// Generated by tools/make-score-map.py from the scores of the original movies. Do not edit.\n'
                '// segs: [first frame, last frame, Lingo that ends it] of what plays by itself; rest: frames that wait for the player;\n'
                '// btn: [first, last, channel of the way back, channels that react to the mouse].\nexport const SCORE = {\n')
        for mv, o in js.items(): f.write(f'  {mv}: {json.dumps(o, separators=(",", ":"))},\n')
        f.write('};\n')
