#!/usr/bin/env python3
"""Unpacks a Windows 3.x program packed by SLR Systems' OPTLOADER (OPTLINK's self-loading NE format).

KLOONW31.EXE is such a file: segment 1 is the loader, every other segment is
    u16 relocation count, LZ stream, packed relocations
The LZ stream is decoded by the loader's own routine (segment 1:0031 or 1:0034) in an x86 emulator; nothing is run on
the host. The relocations are written back as ordinary NE records, so the result is a plain NE file for
Ghidra. The result is for analysis only and leaves out the Director data behind the program.

  unpack_optloader.py IN OUT SEGMENTS.csv        (needs unicorn)
"""
import struct
import sys
from unicorn import Uc, UC_ARCH_X86, UC_MODE_16
from unicorn.x86_const import (UC_X86_REG_CS, UC_X86_REG_DS, UC_X86_REG_ES, UC_X86_REG_SS, UC_X86_REG_SP,
                               UC_X86_REG_BP, UC_X86_REG_SI, UC_X86_REG_DI, UC_X86_REG_EFLAGS)

src, dst, csv = sys.argv[1:4]
b = open(src, 'rb').read()
ne = struct.unpack_from('<I', b, 0x3C)[0]
assert b[ne:ne + 2] == b'NE' and struct.unpack_from('<H', b, ne + 12)[0] & 0x0800, 'not a self-loading NE file'
nseg = struct.unpack_from('<H', b, ne + 0x1C)[0]
segtab = ne + struct.unpack_from('<H', b, ne + 0x22)[0]
shift = struct.unpack_from('<H', b, ne + 0x32)[0]
seg = [struct.unpack_from('<4H', b, segtab + 8 * i) for i in range(nseg)]
loader = b[seg[0][0] << shift:(seg[0][0] << shift) + seg[0][1]]
assert loader[:2] == b'A0' and (b'SLR Systems' in loader or b'OPTLOADER' in loader)


def emulate(start, stop, code, data, ds, es, si, di):
    """Runs loader code with cs = 2000 and data at ds; returns es:0000... and the final si, di."""
    uc = Uc(UC_ARCH_X86, UC_MODE_16)
    uc.mem_map(0, 0x100000)
    uc.mem_write(0x20000, code)
    if data is not None:
        uc.mem_write(ds << 4, data)
    for r, v in ((UC_X86_REG_CS, 0x2000), (UC_X86_REG_DS, ds), (UC_X86_REG_ES, es), (UC_X86_REG_SS, 0x9000),
                 (UC_X86_REG_SP, 0xFF00), (UC_X86_REG_BP, 0xFF20), (UC_X86_REG_SI, si), (UC_X86_REG_DI, di), (UC_X86_REG_EFLAGS, 2)):
        uc.reg_write(r, v)
    uc.mem_write(0x90000 + 0xFF00, struct.pack('<H', stop))
    uc.emu_start(0x20000 + start, 0x20000 + stop, count=5000000)
    si, di = uc.reg_read(UC_X86_REG_SI), uc.reg_read(UC_X86_REG_DI)
    return uc, si, di


# Two versions of the loader: the one of Director 5 (MMATHS16.EXE of Kolder Keuken) and that of Director 6. Per version:
# start and end of its own unpacking, the LZ routine, the tables and the store routines (type, additive).
if loader[0x18] == 0x30:
    START, STOP, LZ, TABLE, KINDS = 0x1C9, 0x1E5, 0x31, 0x900, (0x7CC, 0x7F0, 0x830, 0x884)
    STORE = {0x8A8: (0, 0), 0x8AC: (0, 4), 0x8B0: (2, 0), 0x8C7: (2, 4), 0x8CD: (3, 0), 0x8E3: (3, 4), 0x8B2: (5, 0), 0x8C9: (5, 4)}
else:
    assert loader[0x18] == 0x33, 'another version of the loader'
    START, STOP, LZ, TABLE, KINDS = 0x1D9, 0x1F5, 0x34, 0x998, (0x85F, 0x883, 0x8C6, 0x91D)
    STORE = {0x941: (0, 0), 0x945: (0, 4), 0x949: (2, 0), 0x960: (2, 4), 0x966: (3, 0), 0x97C: (3, 4), 0x94B: (5, 0), 0x962: (5, 4)}
uc, _, end = emulate(START, STOP, loader + bytes(0x2000 - len(loader)), None, 0x2000, 0x2000, 0, 0)
stage2 = bytes(uc.mem_read(0x20000, end))
kinds = struct.unpack_from('<4H', stage2, TABLE)
assert kinds == KINDS, kinds
stores = struct.unpack_from('<8H', stage2, TABLE + 8)


def relocations(d, p, count):
    """The packed relocations at d[p:], as (source type, flags, offset, target 1, target 2)."""
    out = []
    while count > 0:
        if p >= len(d) - 1:                      # segment 191 of KLOONW31.EXE counts 96 and holds 80
            print('%d relocations counted but not in the file' % count)
            return out, p
        al, n = d[p], d[p + 1]
        p += 2
        count -= n
        if al == 0xF0:                       # selector of a segment, chained
            for _ in range(n):
                out.append((2, 0, struct.unpack_from('<H', d, p + 1)[0], d[p], 0))
                p += 3
            continue
        kind = al >> 3 & 3
        if kind == 3:                        # floating-point fix-up
            t = d[p] | d[p + 1] << 8
            p += 2
            for _ in range(n):
                out.append((5, 3, struct.unpack_from('<H', d, p)[0], t & 0xFF, 0))
                p += 2
            continue
        source, additive = STORE[stores[al & 7]]
        if kind == 0:
            target = d[p]
            p += 1
        else:
            target = struct.unpack_from('<H', d, p)[0]
            p += 2
        for _ in range(n):
            off, val = struct.unpack_from('<HH', d, p)
            p += 4
            out.append((source, kind | additive, off, target, val))
    assert count == 0
    return out, p


# headers up to the first segment stay; resources keep their place; segments go behind them
first = min(s[0] for s in seg if s[0]) << shift
out = bytearray(b[:max((s[0] << shift) + (s[1] or 0x10000) + 8 for s in seg if s[0])])
rows, total, nrel = [], 0, 0
for i, (sector, length, flags, minalloc) in enumerate(seg):
    if not sector:
        continue
    raw = b[sector << shift:(sector << shift) + (length or 0x10000)]
    if i == 0:
        data, rel = stage2, []
    else:
        count = struct.unpack_from('<H', raw, 0)[0]
        uc, si, size = emulate(LZ, STOP, stage2 + bytes(0x2000 - len(stage2)), raw, 0x4000, 0x6000, 2, 0)
        data = bytes(uc.mem_read(0x60000, size))
        rel, p = relocations(raw, si, count)
        assert len(raw) - p < 2, (i + 1, p, len(raw))
    while len(out) & ((1 << shift) - 1):
        out.append(0)
    struct.pack_into('<4H', out, segtab + 8 * i, len(out) >> shift, len(data) & 0xFFFF, (flags & ~0x0108) | (0x100 if rel else 0), max(minalloc, len(data)) & 0xFFFF if minalloc else 0)
    out += data
    if rel:
        out += struct.pack('<H', len(rel))
        for r in rel:
            out += struct.pack('<BBHHH', *r)
    total += len(data)
    nrel += len(rel)
    rows.append((i + 1, 'data' if flags & 1 else 'code', length, len(data), minalloc, len(rel)))
struct.pack_into('<H', out, ne + 12, struct.unpack_from('<H', out, ne + 12)[0] & ~0x0800)
open(dst, 'wb').write(out)
with open(csv, 'w') as f:
    f.write('segment,kind,packed_bytes,unpacked_bytes,allocated_bytes,relocations\n')
    f.writelines('%d,%s,%d,%d,%d,%d\n' % r for r in rows)
print('segments %d, unpacked bytes %d, relocations %d' % (len(rows), total, nrel))
