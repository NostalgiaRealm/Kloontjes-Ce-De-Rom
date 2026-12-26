
/* ==== FUN_004cef5b @ 004cef5b ==== 
 * signature: undefined __stdcall FUN_004cef5b(void)
 * body: 004cef5b-004ceff9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cef5b(void)

{
  HGLOBAL pvVar1;
  ushort uVar2;
  uint uVar3;
  
  if (DAT_0052a820 != (uint *)0x0) {
    FUN_004a7e3a(DAT_0052a820);
    DAT_0052a820 = (uint *)0x0;
  }
  uVar3 = 0;
  do {
    if ((&DAT_0052a848)[uVar3] != 0) {
      GlobalUnlock((HGLOBAL)(&DAT_0052a828)[uVar3]);
      (&DAT_0052a848)[uVar3] = 0;
    }
    pvVar1 = (HGLOBAL)(&DAT_0052a828)[uVar3];
    if (pvVar1 != (HGLOBAL)0x0) {
      FUN_004a865f(pvVar1);
      (&DAT_0052a828)[uVar3] = 0;
    }
    uVar2 = (short)uVar3 + 1;
    uVar3 = (uint)uVar2;
  } while (uVar2 < 8);
  DAT_0052a868 = 0;
  DAT_0052a86c = 0;
  if (DAT_0052a874 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_0052a874);
    FUN_004a865f(DAT_0052a874);
    DAT_0052a874 = (HGLOBAL)0x0;
    DAT_0052a870 = 0;
    _DAT_0052a878 = 0;
  }
  return;
}


