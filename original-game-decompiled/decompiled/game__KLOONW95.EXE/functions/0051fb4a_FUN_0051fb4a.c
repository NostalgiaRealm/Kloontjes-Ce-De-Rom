
/* ==== FUN_0051fb4a @ 0051fb4a ==== 
 * signature: undefined FUN_0051fb4a(void)
 * body: 0051fb4a-0051fb6c
 */

void __fastcall FUN_0051fb4a(int param_1)

{
  short sVar1;
  short unaff_BX;
  short *unaff_ESI;
  char *unaff_EDI;
  
  do {
    sVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    *unaff_EDI = (char)((ushort)((short)((uint)((int)sVar1 * (int)unaff_BX) >> 0x10) << 1) >> 8) +
                 -0x80;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


