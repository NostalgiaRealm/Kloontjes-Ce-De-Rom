#!/usr/bin/env python3
"""disasm.py MODULE start [end|+n]: x86-32 listing from the original PE (needs capstone, pefile)."""
import sys, os, pefile
from capstone import *
here=os.path.dirname(os.path.abspath(__file__)); D=os.path.join(here,'..','original','disc')
f,a=sys.argv[1],int(sys.argv[2],16)
e=sys.argv[3] if len(sys.argv)>3 else '+40'
pe=pefile.PE(os.path.join(D,f),fast_load=True); base=pe.OPTIONAL_HEADER.ImageBase
n=int(e[1:]) if e[0]=='+' else 100000; end=a+0x4000 if e[0]=='+' else int(e,16)
md=Cs(CS_ARCH_X86,CS_MODE_32)
for k,i in enumerate(md.disasm(pe.get_data(a-base,end-a),a)):
    if k>=n or i.address>=end: break
    print('%08x %-22s %s %s'%(i.address,i.bytes.hex(),i.mnemonic,i.op_str))
