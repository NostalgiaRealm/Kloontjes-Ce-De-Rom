
/* ==== FUN_00475d46 @ 00475d46 ==== 
 * signature: undefined __stdcall FUN_00475d46(void)
 * body: 00475d46-00475d8b
 */

void FUN_00475d46(void)

{
  int *piVar1;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_c = *piVar1;
  local_8 = piVar1[1];
  *piVar1 = 0;
  FUN_0047494b((byte *)&local_c);
  FUN_00482f0c(&local_c);
  return;
}


