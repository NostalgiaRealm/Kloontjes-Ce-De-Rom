
/* ==== FUN_004303ad @ 004303ad ==== 
 * signature: undefined __stdcall FUN_004303ad(undefined4 param_1)
 * body: 004303ad-0043043c
 */

void FUN_004303ad(undefined4 param_1)

{
  int iVar1;
  uint local_70 [10];
  undefined4 local_48 [4];
  undefined4 local_38;
  uint local_2c [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00527410 == 0) {
    DAT_00527414 = FUN_0040d226();
    DAT_00527410 = 1;
  }
  if (DAT_00527414 != 0) {
    iVar1 = (*DAT_005273fc)(param_1);
    if (iVar1 != 0) {
      FUN_0040b178(2,local_70,&local_c,&local_8);
      FUN_0046b77b(local_48);
      local_48[0] = local_c;
      local_38 = local_8;
      FUN_0050e960(local_2c,local_70);
      (*DAT_00527408)(iVar1,local_48);
      (*DAT_00527404)(param_1,iVar1);
    }
  }
  return;
}


