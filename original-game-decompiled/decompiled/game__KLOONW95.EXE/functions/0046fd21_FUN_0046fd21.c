
/* ==== FUN_0046fd21 @ 0046fd21 ==== 
 * signature: undefined __stdcall FUN_0046fd21(undefined * param_1)
 * body: 0046fd21-0046fdb2
 */

void FUN_0046fd21(undefined *param_1)

{
  undefined4 uVar1;
  byte local_10 [10];
  short local_6;
  
  if (DAT_00534970 == '\0') {
    FUN_0046eb0e(FUN_0046fcf1);
  }
  else {
    FUN_0046ea43(FUN_0046fcf1);
  }
  if (DAT_005348e8 == 0) {
    FUN_00470e47(local_10,&local_6);
    if ((local_6 == 0x4f) || (local_6 == 0x50)) {
      FUN_0046ea43(param_1);
      if (DAT_005348e8 == 0) {
        FUN_00470e9d();
      }
    }
    else {
      FUN_00470e8b((undefined4 *)local_10);
      FUN_00470ed0(0x43,1);
      uVar1 = FUN_00481e0c(0x2a);
      FUN_00470ed0(CONCAT31((int3)((uint)uVar1 >> 8),DAT_005348e6),(short)uVar1);
    }
  }
  return;
}


