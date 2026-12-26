
/* ==== FUN_0047c5b8 @ 0047c5b8 ==== 
 * signature: undefined __stdcall FUN_0047c5b8(void)
 * body: 0047c5b8-0047c5fe
 */

void FUN_0047c5b8(void)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_00534972 + -8 + DAT_0053497a);
  if ((*piVar1 == 4) && (DAT_0053497e == 4)) {
    DAT_00534982 = DAT_00534982 + piVar1[1];
    DAT_0053497e = 4;
    DAT_0053497a = DAT_0053497a + -8;
  }
  else {
    FUN_0047c3fe(5,*piVar1,(uint *)piVar1[1]);
  }
  return;
}


