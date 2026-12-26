
/* ==== FUN_0047c574 @ 0047c574 ==== 
 * signature: undefined __stdcall FUN_0047c574(void)
 * body: 0047c574-0047c5b7
 */

void FUN_0047c574(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00534972 + -8 + DAT_0053497a);
  if ((*piVar1 == 4) && (DAT_0053497e == 4)) {
    DAT_0053497a = DAT_0053497a + -8;
    DAT_00534982 = piVar1[1] * DAT_00534982;
  }
  else {
    FUN_0047c3fe(4,*piVar1,(uint *)piVar1[1]);
  }
  return;
}


