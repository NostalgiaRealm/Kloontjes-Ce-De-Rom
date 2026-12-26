#!/usr/bin/env python3
"""modules_raw.json -> modules.json / modules.csv with stable ids, groups, roles and analysis scope.
Usage: assign_module_ids.py <root>
analysis_scope: decompile = full Ghidra export; identify = version info, hashes and role only (vendor redistributables)."""
import json, os, sys, csv
ROOT = sys.argv[1]
mods = json.load(open(os.path.join(ROOT, 'inventory/modules_raw.json')))
USED = {'ALPHAMANIA.x32': 'draws the #alphamania members of Kleurpl', 'FXPACK.x32': 'Effector Set I: the sprite effects set with hsb(sprite(n), ...) in Kleurpl',
        'BMP.x32': 'reads the linked BMP pictures', 'AVI Agent.x32': 'lets the player open the linked AVI films', 'mix32.x32': 'MIX: media import services for the other import Xtras',
        'Sound Import Export.x32': 'reads linked sounds'}
def classify(m):
    p = m['primary_location']
    v = m.get('version', {})
    desc = v.get('FileDescription', '') or v.get('InternalName', '') or m.get('export_dll_name', '')
    base = os.path.basename(p)
    if base.upper() == 'KLOONW95.EXE':
        return ('game', 'KLOONW95.EXE', 'Macromedia Director 6.0 32-bit Windows projector with the whole Director player and Lingo interpreter linked in. Its overlay carries asifont.map, asiport.rsr, projectr.rsr, xobglu16/32.dll, four packed Xtras and the start movie KlntjeS1.dir. The port runs this program.', 'decompile')
    if base.upper() == 'KLOONW31.EXE':
        return ('game16', 'KLOONW31.EXE', 'Macromedia Director 6.0 16-bit projector (NE) for Windows 3.1; same start movie. Not used by the port.', 'decompile')
    if base == 'KLOONW95_pe_image.exe':
        return ('derived', base, 'KLOONW95.EXE without its overlay (byte-identical PE image); analysed through KLOONW95.EXE', 'identify')
    if base.startswith('xobglu'):
        return ('projector-embedded', base, 'Director XObject glue between 16-bit XObjects and the 32-bit player; embedded in the projector, used only when an XObject is opened (this game opens none)', 'decompile')
    if p.startswith('extracted/kloonw31/'): return ('derived', base, 'KLOONW31.EXE unpacked for analysis (scripts/unpack_optloader.py, ne_entry_workaround.py)', 'identify')
    if m['format'] != 'PE32':
        return ('xtra16', base, '16-bit counterpart of an Xtra, for KLOONW31.EXE only', 'identify')
    use = USED.get(m.get('export_dll_name', ''))
    if use: return ('xtra', m['export_dll_name'].replace(' ', '_'), 'Director Xtra, %s; %s' % (desc, use), 'decompile')
    return ('xtra-unused', base, 'Director Xtra that came with Director 6 (%s). The player registers it at start; no movie uses it.' % desc, 'decompile')
seen = {}
for m in mods:
    g, n, role, scope = classify(m)
    mid = '%s__%s' % (g, n)
    c = seen.get(mid, 0); seen[mid] = c + 1
    if c: mid += '__%d' % (c + 1)
    if g == 'game16': m['analysis_input'] = 'extracted/kloonw31/KLOONW31_for_ghidra.exe'
    m.update(id=mid, group=g, name=n, role=role, analysis_scope=scope, toolchain='ghidra' if scope == 'decompile' else 'pefile')
json.dump(mods, open(os.path.join(ROOT, 'inventory/modules.json'), 'w'), indent=1)
with open(os.path.join(ROOT, 'inventory/modules.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(['id', 'group', 'scope', 'size', 'sha256', 'format', 'image_base', 'entry', 'exports', 'imports', 'version', 'role', 'locations'])
    for m in mods: w.writerow([m['id'], m['group'], m['analysis_scope'], m['size'], m['sha256'], m['format'], m['image_base'], m['entry'], len(m['exports']), m['n_imports'],
                               m.get('version', {}).get('FileVersion', ''), m['role'], ' ; '.join(m['locations'])])
for m in mods:
    if m['analysis_scope'] == 'decompile': print(m['id'], m['size'])
print(sum(m['analysis_scope'] == 'decompile' for m in mods), 'to decompile;', len(mods), 'unique MZ modules')
