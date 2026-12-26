
/* ==== FUN_10021782 @ 10021782 ==== 
 * signature: undefined __stdcall FUN_10021782(int param_1, int * param_2)
 * body: 10021782-100219e0
 */

void FUN_10021782(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  void *local_3c;
  int local_38;
  undefined1 local_34 [4];
  undefined4 local_30 [2];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_10021a73;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffffa8;
  local_28 = 0;
  local_1c = 0;
  local_8 = 0;
  FUN_1002d370(*(int **)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4) + 0x30,&local_18);
  if (param_2 == (int *)0x0) {
    FUN_10006d90();
    local_28 = -0x7ffbf816;
  }
  else {
    FUN_10025025(*(int **)(*(int *)(param_1 + 4) + 8),param_2,(int *)(*(int *)(param_1 + 4) + 0x20),
                 (int *)(*(int *)(param_1 + 4) + 0x58),1);
    local_48 = param_2;
    (**(code **)(*param_2 + 4))();
    *(int **)(*(int *)(param_1 + 4) + 0x18) = param_2;
    local_1c = 1;
  }
  FUN_1002d3c2(*(int **)(*(int *)(param_1 + 4) + 8),*(int *)(param_1 + 4) + 0x30,local_18);
  if (local_28 != 0) {
    puVar2 = FUN_10002d20(local_34,0x800407ea);
    local_8._0_1_ = 1;
    local_30[0] = *puVar2;
    __CxxThrowException_8(local_30,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10021a6a();
  }
  local_28 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),
                          &local_18,&local_20,&local_24,1);
  if (local_28 != 0) {
    FUN_100219f2();
    return;
  }
  local_38 = 0;
  local_28 = FUN_1000d717(*(int *)(param_1 + 4) + 0x30,*(void **)(*(int *)(param_1 + 4) + 0x24),
                          &local_38);
  if (local_28 != 0) {
    FUN_100219f2();
    return;
  }
  local_3c = (void *)FUN_1002e070(0x980);
  local_8._0_1_ = 2;
  if (local_3c == (void *)0x0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_1002b3f8(local_3c,*(undefined4 *)(*(int *)(param_1 + 4) + 0x20),
                            *(HINSTANCE *)(*(int *)(param_1 + 4) + 0x50));
  }
  local_8._0_1_ = 0;
  uVar1 = (undefined1)local_8;
  local_8._0_1_ = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x7c) = local_40;
  if (*(int *)(*(int *)(param_1 + 4) + 0x7c) == 0) {
    FUN_10006d90();
    puVar2 = FUN_10002d20(&local_48,0x800407ea);
    local_8._0_1_ = 3;
    local_44 = *puVar2;
    __CxxThrowException_8(&local_44,&DAT_1003aad0);
    local_8._0_1_ = 0;
    FUN_10021a54();
    uVar1 = (undefined1)local_8;
  }
  local_8._0_1_ = uVar1;
  FUN_100219f2();
  return;
}


