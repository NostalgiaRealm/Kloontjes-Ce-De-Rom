
/* ==== FUN_004dfa01 @ 004dfa01 ==== 
 * signature: undefined __stdcall FUN_004dfa01(void)
 * body: 004dfa01-004dfa27
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dfa01(void)

{
  ushort uVar1;
  uint uVar2;
  
  _DAT_0052ae6c = 0;
  DAT_0052ae70 = 0;
  DAT_0052ae78 = 0;
  uVar2 = 0;
  do {
    uVar1 = (short)uVar2 + 1;
    (&DAT_005358c8)[uVar2] = 0;
    uVar2 = (uint)uVar1;
  } while (uVar1 < 0x3f);
  return;
}


