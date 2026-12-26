
/* ==== FUN_00475703 @ 00475703 ==== 
 * signature: undefined __stdcall FUN_00475703(void)
 * body: 00475703-0047576c
 */

void FUN_00475703(void)

{
  ushort uVar1;
  byte local_114 [264];
  int local_c [2];
  
  local_114[1] = 0;
  local_114[0] = 0;
  uVar1 = *(ushort *)(*DAT_00534972 + (short)DAT_00534982 * -8 + 4 + DAT_0053497a);
  if (DAT_00535e30 == '\0') {
    uVar1 = uVar1 & 0xff;
  }
  FUN_004e8bb2(local_114,uVar1);
  FUN_004821f1(local_c,local_114);
  FUN_00482f0c(local_c);
  return;
}


