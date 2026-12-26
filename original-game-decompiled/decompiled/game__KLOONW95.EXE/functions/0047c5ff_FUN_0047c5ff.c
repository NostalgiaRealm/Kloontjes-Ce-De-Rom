
/* ==== FUN_0047c5ff @ 0047c5ff ==== 
 * signature: undefined __stdcall FUN_0047c5ff(void)
 * body: 0047c5ff-0047c641
 */

void FUN_0047c5ff(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00534972 + -8 + DAT_0053497a);
  if ((*piVar1 == 4) && (DAT_0053497e == 4)) {
    DAT_0053497a = DAT_0053497a + -8;
    DAT_00534982 = piVar1[1] - DAT_00534982;
  }
  else {
    FUN_0047c3fe(6,*piVar1,(uint *)piVar1[1]);
  }
  return;
}


