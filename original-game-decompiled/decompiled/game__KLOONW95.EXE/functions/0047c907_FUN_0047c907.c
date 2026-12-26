
/* ==== FUN_0047c907 @ 0047c907 ==== 
 * signature: undefined __stdcall FUN_0047c907(void)
 * body: 0047c907-0047c9b1
 */

void FUN_0047c907(void)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *(int *)(*DAT_00534972 + DAT_0053497a + -8);
  puVar2 = *(uint **)(*DAT_00534972 + DAT_0053497a + -4);
  if ((iVar1 != 4) || (DAT_0053497e != 4)) {
    if (DAT_0053497e == 6) {
      FUN_0047c30e(DAT_00534982,0x13);
      return;
    }
    if (iVar1 == 6) {
      FUN_0047c30e(puVar2,0x13);
      return;
    }
    FUN_004825f0(iVar1,puVar2);
    FUN_004825f0(DAT_0053497e,DAT_00534982);
    DAT_0053497e = 4;
  }
  if ((puVar2 == (uint *)0x0) && (DAT_00534982 == (uint *)0x0)) {
    DAT_00534982 = (uint *)0x0;
  }
  else {
    DAT_00534982 = (uint *)0x1;
  }
  DAT_0053497a = DAT_0053497a + -8;
  return;
}


