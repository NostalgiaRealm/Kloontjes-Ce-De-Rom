
/* ==== FUN_0047ccfc @ 0047ccfc ==== 
 * signature: undefined __stdcall FUN_0047ccfc(void)
 * body: 0047ccfc-0047cd73
 */

void FUN_0047ccfc(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00534972 + -8 + DAT_0053497a);
  if ((*piVar1 == 4) && (DAT_0053497e == 4)) {
    DAT_00534982 = (undefined4 *)(uint)(piVar1[1] < (int)DAT_00534982);
    DAT_0053497a = DAT_0053497a + -8;
  }
  else if (DAT_0053497e == 6) {
    FUN_0047c30e(DAT_00534982,0xc);
  }
  else if (*piVar1 == 6) {
    FUN_0047c30e((undefined4 *)piVar1[1],0xc);
  }
  else {
    FUN_0047cba9(*piVar1,(uint *)piVar1[1],0xffffffff,0);
  }
  return;
}


