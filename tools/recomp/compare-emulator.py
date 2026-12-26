#!/usr/bin/env python3
"""Runs one function of the original code in an x86 emulator and compares it with the recompiled one.

  tools/recomp/build.py --out DIR --trace ADDR
  node tools/run-headless.mjs --game DIR --snap-fn ADDR,N,ARGS --out OUT
  tools/recomp/compare-emulator.py OUT            (needs unicorn)

The function must not call the host. Prints the first differing bytes outside the stack.
"""
import json
import os
import sys
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32, UC_HOOK_CODE, UcError
from unicorn.x86_const import UC_X86_REG_ESP, UC_X86_REG_EAX, UC_X86_REG_ECX, UC_X86_REG_EDX, UC_X86_REG_EIP

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import build as B  # noqa: E402
import recompile as R  # noqa: E402

out = sys.argv[1]
snap = json.load(open(os.path.join(out, 'snap.json')))
mem = bytearray(open(os.path.join(out, 'before.bin'), 'rb').read())
after = open(os.path.join(out, 'after.bin'), 'rb').read()
img = R.Image([{'id': i, 'path': os.path.join(B.DEC, 'original/disc', p), 'name': n, 'relocate': r} for i, p, n, r in B.MODULES], first_dll_base=R.DLL_BASE)
for lo, hi in img.text_ranges:                      # the port's memory holds no machine code
    mem[lo:hi] = img.mem[lo - img.base:hi - img.base]
uc = Uc(UC_ARCH_X86, UC_MODE_32)
size = (len(mem) + 0xFFF) & ~0xFFF
uc.mem_map(0, size)
uc.mem_write(0, bytes(mem))
STOP = 0
uc.mem_write(STOP, b'\xF4')
esp = snap['esp']
uc.mem_write(esp, STOP.to_bytes(4, 'little') + b''.join(a.to_bytes(4, 'little') for a in snap['args']))
uc.reg_write(UC_X86_REG_ESP, esp)
uc.reg_write(UC_X86_REG_ECX, snap['ecx'])
uc.reg_write(UC_X86_REG_EDX, snap['edx'])
last = []
uc.hook_add(UC_HOOK_CODE, lambda u, a, n, d: last.append(a))
try:
    uc.hook_add(UC_HOOK_CODE, lambda u, a, n, d: u.emu_stop() if a == STOP else None)
    uc.emu_start(snap['addr'], 0xFFFFFFFF)
except UcError as e:
    print('emulator stopped at %08x: %s; last code: %s' % (uc.reg_read(UC_X86_REG_EIP), e, ' '.join('%x' % a for a in last[-30:])))
print('eax emulator %08x port %08x' % (uc.reg_read(UC_X86_REG_EAX), snap['eax']))
bad = next((k for k, a in enumerate(last) if a < 0x400000), None)
if bad:
    print('left the code after', ' '.join('%x' % a for a in last[max(0, bad - 12):bad + 1]))
res = bytes(uc.mem_read(0, len(mem)))
diff = 0
runs = []
for page in range(0, len(res), 4096):
    if res[page:page + 4096] == after[page:page + 4096]:
        continue
    for a in range(page, page + 4096):
        if res[a] != after[a] and not (R.STACK_LOW <= a < R.STACK_TOP) and not any(lo <= a < hi for lo, hi in img.text_ranges) and a & ~3 != STOP:
            diff += 1
            if len(runs) < 24:
                runs.append('%08x emulator %02x port %02x' % (a, res[a], after[a]))
print('differing bytes:', diff)
print('\n'.join(runs))
