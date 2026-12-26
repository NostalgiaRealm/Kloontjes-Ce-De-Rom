
/* ==== FUN_0051ff60 @ 0051ff60 ==== 
 * signature: undefined FUN_0051ff60(void)
 * body: 0051ff60-0051ff83
 */

undefined2 __fastcall FUN_0051ff60(int param_1)

{
  short sVar1;
  short sVar2;
  short unaff_BX;
  short *unaff_ESI;
  short *unaff_EDI;
  
  do {
    sVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    sVar2 = (short)((uint)((int)sVar1 * (int)unaff_BX) >> 0x10) << 1;
    *unaff_EDI = sVar2;
    unaff_EDI[1] = sVar2;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return (short)((int)sVar1 * (int)unaff_BX);
}


