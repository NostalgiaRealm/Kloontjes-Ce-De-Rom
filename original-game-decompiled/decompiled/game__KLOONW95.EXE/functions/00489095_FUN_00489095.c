
/* ==== FUN_00489095 @ 00489095 ==== 
 * signature: undefined __stdcall FUN_00489095(void)
 * body: 00489095-00489131
 */

void FUN_00489095(void)

{
  short sVar1;
  undefined4 uVar2;
  byte local_120 [264];
  int local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  if ((short)DAT_00534982 < 1) {
    FUN_004816f0(0x15);
  }
  else {
    FUN_00483075(1,1,(int *)&local_10);
    if (DAT_00534a02 == 0) {
      FUN_004821a8(local_10,local_120);
      local_8 = 1;
      uVar2 = FUN_00483052(2,4,&local_8);
      if ((char)uVar2 != '\0') {
        local_c = local_8;
        uVar2 = FUN_00483052(3,4,&local_c);
        if ((char)uVar2 != '\0') {
          local_18 = 4;
          sVar1 = FUN_00496293(local_120,(short)local_8,(short)local_c);
          local_14 = (int)sVar1;
          FUN_00482f0c(&local_18);
        }
      }
    }
  }
  return;
}


