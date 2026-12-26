
/* ==== FUN_00489132 @ 00489132 ==== 
 * signature: undefined __stdcall FUN_00489132(void)
 * body: 00489132-00489199
 */

void FUN_00489132(void)

{
  short sVar1;
  byte local_118 [264];
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  if ((short)DAT_00534982 == 1) {
    FUN_00483075(1,1,(int *)&local_8);
    if (DAT_00534a02 == 0) {
      FUN_004821a8(local_8,local_118);
      local_10 = 4;
      sVar1 = FUN_004962cf(local_118);
      local_c = (int)sVar1;
      FUN_00482f0c(&local_10);
    }
  }
  else {
    FUN_004816f0(0x15);
  }
  return;
}


