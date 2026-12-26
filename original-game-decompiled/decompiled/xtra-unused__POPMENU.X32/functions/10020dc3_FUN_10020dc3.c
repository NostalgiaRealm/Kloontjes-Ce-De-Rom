
/* ==== FUN_10020dc3 @ 10020dc3 ==== 
 * signature: undefined __stdcall FUN_10020dc3(int param_1, int * param_2)
 * body: 10020dc3-10020f2e
 */

void FUN_10020dc3(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24 [2];
  int local_1c;
  undefined1 local_18 [4];
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_10020f92;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffffc4;
  local_1c = 0;
  local_8 = 0;
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x14))
            (*(undefined4 *)(*(int *)(param_1 + 4) + 8),DAT_100403ec,local_18);
  if (param_2 == (int *)0x0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_30,0x800407ea);
    local_8._0_1_ = 2;
    local_2c = *puVar1;
    __CxxThrowException_8(&local_2c,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10020f80();
  }
  else {
    local_1c = (**(code **)(*param_2 + 0x14))
                         (param_2,8,*(int *)(param_1 + 4) + 0x1c,4,s_RedEye_Xtra_AssetDict_10040f10)
    ;
    if (local_1c != 0) {
      puVar1 = FUN_10002d20(local_28,local_1c);
      local_8._0_1_ = 1;
      local_24[0] = *puVar1;
      __CxxThrowException_8(local_24,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10020f89();
    }
    FUN_10025025(*(int **)(*(int *)(param_1 + 4) + 8),*(int **)(*(int *)(param_1 + 4) + 0x1c),
                 (int *)(*(int *)(param_1 + 4) + 0x20),(int *)(*(int *)(param_1 + 4) + 0x58),0);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 4))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c));
    *(int **)(*(int *)(param_1 + 4) + 0x18) = param_2;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 4))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  FUN_10020f40();
  return;
}


