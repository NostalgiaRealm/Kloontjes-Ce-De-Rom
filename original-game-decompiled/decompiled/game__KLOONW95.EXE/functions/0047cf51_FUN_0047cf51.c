
/* ==== FUN_0047cf51 @ 0047cf51 ==== 
 * signature: undefined __stdcall FUN_0047cf51(void)
 * body: 0047cf51-0047cfc8
 */

void FUN_0047cf51(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00534972 + -8 + DAT_0053497a);
  if ((*piVar1 == 4) && (DAT_0053497e == 4)) {
    DAT_00534982 = (undefined4 *)(uint)((int)DAT_00534982 <= piVar1[1]);
    DAT_0053497a = DAT_0053497a + -8;
  }
  else if (DAT_0053497e == 6) {
    FUN_0047c30e(DAT_00534982,0x11);
  }
  else if (*piVar1 == 6) {
    FUN_0047c30e((undefined4 *)piVar1[1],0x11);
  }
  else {
    FUN_0047cba9(*piVar1,(uint *)piVar1[1],0xffffffff,1);
  }
  return;
}


