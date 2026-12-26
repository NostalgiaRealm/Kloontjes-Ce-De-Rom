
/* ==== FUN_004cc54d @ 004cc54d ==== 
 * signature: undefined __stdcall FUN_004cc54d(void)
 * body: 004cc54d-004cc57e
 */

void FUN_004cc54d(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((&DAT_0052a848)[uVar2] != 0) {
      GlobalUnlock((HGLOBAL)(&DAT_0052a828)[uVar2]);
      (&DAT_0052a848)[uVar2] = 0;
    }
    uVar1 = (short)uVar2 + 1;
    uVar2 = (uint)uVar1;
  } while (uVar1 < 8);
  return;
}


