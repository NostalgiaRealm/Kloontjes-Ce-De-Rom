#!/usr/bin/env python3
"""Makes an analysis copy of KLOONW31.EXE that Ghidra 12.1.4 can load.

NeLoader.processEntryTable reads a bundle's segment number as a signed byte, so entries in segments 128 and
up crash it (index -99 of 195). The copy marks those bundles as unused, which keeps every ordinal; the
entries that are left out are written to a CSV. The original file is not changed.

  ne_entry_workaround.py IN OUT ENTRIES.csv
"""
import struct
import sys

src, dst, csv = sys.argv[1:4]
b = bytearray(open(src, 'rb').read())
ne = struct.unpack_from('<I', b, 0x3C)[0]
assert b[ne:ne + 2] == b'NE'
off, size = struct.unpack_from('<HH', b, ne + 4)
p, end, ordinal = ne + off, ne + off + size, 1
out, rows, dropped = bytearray(), [], 0
while p < end and b[p]:
    n, seg = b[p], b[p + 1]
    q = p + 2
    each = 0 if seg == 0 else 6 if seg == 0xFF else 3
    for k in range(n):
        e = b[q + k * each:q + (k + 1) * each]
        if seg == 0xFF:
            rows.append((ordinal + k, e[3], struct.unpack_from('<H', e, 4)[0], e[0], 'movable', 'kept'))
        elif seg:
            rows.append((ordinal + k, seg, struct.unpack_from('<H', e, 1)[0], e[0], 'fixed', 'left out' if seg > 127 else 'kept'))
    if 127 < seg < 0xFE:
        out += bytes((n, 0))
        dropped += n
    else:
        out += b[p:q + n * each]
    ordinal += n
    p = q + n * each
b[ne + off:ne + off + size] = out + bytes(size - len(out))
open(dst, 'wb').write(b)
with open(csv, 'w') as f:
    f.write('ordinal,segment,offset,flags,kind,in_analysis_copy\n')
    for r in rows:
        f.write('%d,%d,0x%04x,%d,%s,%s\n' % r)
print('entries', len(rows), 'left out', dropped, 'ordinals', ordinal - 1)
