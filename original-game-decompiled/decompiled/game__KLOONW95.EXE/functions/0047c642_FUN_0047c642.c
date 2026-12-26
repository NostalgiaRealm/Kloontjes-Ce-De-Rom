
/* ==== FUN_0047c642 @ 0047c642 ==== 
 * signature: undefined __stdcall FUN_0047c642(void)
 * body: 0047c642-0047c697
 */

void FUN_0047c642(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00534972 + -8 + DAT_0053497a);
  if ((*piVar1 == 4) && (DAT_0053497e == 4)) {
    if (DAT_00534982 == 0) {
      FUN_004816f0(6);
    }
    else {
      DAT_00534982 = piVar1[1] / DAT_00534982;
    }
    DAT_0053497a = DAT_0053497a + -8;
  }
  else {
    FUN_0047c3fe(7,*piVar1,(uint *)piVar1[1]);
  }
  return;
}


