
/* ==== FUN_00489c82 @ 00489c82 ==== 
 * signature: undefined __stdcall FUN_00489c82(void)
 * body: 00489c82-00489cb7
 */

void FUN_00489c82(void)

{
  int *piVar1;
  int local_c;
  int *local_8;
  
  local_c = 4;
  local_8 = (int *)0x0;
  piVar1 = FUN_004969b7();
  if (piVar1 != (int *)0x0) {
    local_c = 1;
    local_8 = piVar1;
  }
  FUN_00482f0c(&local_c);
  return;
}


