
/* ==== FUN_00458858 @ 00458858 ==== 
 * signature: undefined __stdcall FUN_00458858(void)
 * body: 00458858-00458905
 */

void FUN_00458858(void)

{
  DWORD DVar1;
  ushort uVar2;
  uint uVar3;
  
  DAT_005280f0 = (FARPROC)0x0;
  if (DAT_005270f8 != (HMODULE)0x0) {
    DAT_005280f0 = GetProcAddress(DAT_005270f8,s_TIMERCOUNT_0052813c);
  }
  DVar1 = GetTickCount();
  *DAT_00537368 = DVar1 >> 4;
  *DAT_0053733c = 0;
  *(undefined4 *)(DAT_0053733c + 1) = 0;
  *(undefined4 *)(DAT_0053733c + 3) = 0;
  uVar3 = 0;
  do {
    uVar2 = (short)uVar3 + 1;
    (&DAT_00532f54)[uVar3 * 0xb] = 0xffff;
    uVar3 = (uint)uVar2;
  } while (uVar2 < 0x40);
  DAT_00536f84 = 0x80;
  DAT_005334d8 = 0xffff;
  DAT_00532f48 = 0;
  DAT_00536f8e = 0;
  DAT_00536f88._0_2_ = 0;
  DAT_00536f88._2_2_ = 0;
  DAT_005334d0 = 0;
  DAT_005334dc = 0;
  *DAT_005373ec = 0xffef;
  return;
}


