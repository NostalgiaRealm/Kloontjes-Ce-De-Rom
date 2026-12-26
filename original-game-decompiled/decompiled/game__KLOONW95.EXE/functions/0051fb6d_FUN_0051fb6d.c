
/* ==== FUN_0051fb6d @ 0051fb6d ==== 
 * signature: undefined FUN_0051fb6d(void)
 * body: 0051fb6d-0051fb8d
 */

undefined2 __fastcall FUN_0051fb6d(int param_1)

{
  short sVar1;
  short unaff_BX;
  short *unaff_ESI;
  short *unaff_EDI;
  
  do {
    sVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    *unaff_EDI = (short)((uint)((int)sVar1 * (int)unaff_BX) >> 0x10) << 1;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return (short)((int)sVar1 * (int)unaff_BX);
}


