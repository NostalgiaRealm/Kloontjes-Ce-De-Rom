
/* ==== FUN_10020fad @ 10020fad ==== 
 * signature: undefined __stdcall FUN_10020fad(int param_1)
 * body: 10020fad-10021283
 */

void FUN_10020fad(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_9c [4];
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined4 local_88 [2];
  undefined4 local_80 [10];
  undefined4 local_58 [11];
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined1 local_18 [4];
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_100212ff;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffff54;
  local_28 = 0;
  local_8 = 0;
  local_28 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_18
                          ,&local_20,&local_24,1);
  if (local_28 == 0) {
    local_28 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x14))
                         (*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),3,&local_1c,4,
                          s_RedEye_Xtra_ToolNum_10040f50);
    if (local_28 != 0) {
      FUN_10006d90();
      puVar1 = FUN_10002d20(local_8c,0x80040bc3);
      local_8._0_1_ = 1;
      local_88[0] = *puVar1;
      __CxxThrowException_8(local_88,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_100212f3();
    }
    iVar2 = FUN_1000f3b0(*(int **)(*(int *)(param_1 + 4) + 0x1c),*(int *)(param_1 + 4) + 0x20,0x5c,
                         s_RedEye_PopupGlobals_10040fa8,8);
    if (iVar2 == 0) {
      FUN_10006d90();
      puVar1 = FUN_10002d20(local_94,0x80040bc3);
      local_8._0_1_ = 2;
      local_90 = *puVar1;
      __CxxThrowException_8(&local_90,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_100212e7();
    }
    if (local_1c == 1) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x28) + 8))(*(int *)(param_1 + 4) + 0x30);
    }
    else if (local_1c == 2) {
      iVar2 = FUN_10006c70(*(int *)(*(int *)(param_1 + 4) + 0x2c));
      if ((iVar2 == 0) && (iVar2 = FUN_10006c90(*(int *)(*(int *)(param_1 + 4) + 0x2c)), iVar2 == 1)
         ) {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x2c) + 8))(*(int *)(param_1 + 4) + 0x30);
      }
      else {
        local_28 = -0x7ffbf43d;
      }
    }
    else if (local_1c == 3) {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x30);
      puVar3 = local_80;
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar3 = puVar3 + 1;
      }
      local_2c = 0;
      FUN_10026839(0,0x10041004,local_58);
      local_28 = (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8) + 0x10))
                           (local_80);
      if (local_28 != 0) {
        puVar1 = FUN_10002d20(local_9c,local_28);
        local_8._0_1_ = 3;
        local_98 = *puVar1;
        __CxxThrowException_8(&local_98,&DAT_1003aad0);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_100212db();
      }
    }
    else {
      FUN_10006d90();
      local_28 = -0x7ffbf43d;
    }
    FUN_10021295();
    return;
  }
  FUN_10021295();
  return;
}


