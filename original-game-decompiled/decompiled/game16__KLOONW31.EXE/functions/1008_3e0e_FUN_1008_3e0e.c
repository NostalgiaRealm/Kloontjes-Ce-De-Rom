
/* ==== FUN_1008_3e0e @ 1008:3e0e ==== 
 * signature: undefined __cdecl16near FUN_1008_3e0e(void)
 * body: 1008:3e0e-1008:3e41
 */

void __cdecl16near FUN_1008_3e0e(void)

{
  code *pcVar1;
  longdouble lVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  longdouble in_ST0;
  longdouble lVar3;
  
  lVar3 = ((longdouble)1 + ABS(in_ST0)) * ((longdouble)1 - ABS(in_ST0));
  lVar2 = (longdouble)0;
  *(uint *)(unaff_BP + -10) =
       (uint)(lVar3 < lVar2) << 8 | (uint)(NAN(lVar3) || NAN(lVar2)) << 10 |
       (uint)(lVar3 == lVar2) << 0xe;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  if ((*(byte *)(unaff_BP + -9) & 1) == 0) {
    return;
  }
  FUN_1008_5138();
  return;
}


