
/* ==== FUN_10022cea @ 10022cea ==== 
 * signature: undefined __stdcall FUN_10022cea(int param_1, undefined4 * param_2)
 * body: 10022cea-10022e3e
 */

void FUN_10022cea(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [4];
  undefined4 local_34 [2];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int *local_1c;
  int local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_10022ea8;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffffbc;
  local_2c = 0;
  local_18 = 0;
  local_1c = (int *)0x0;
  local_8 = 0;
  local_2c = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_20
                          ,&local_24,&local_28,1);
  if (local_2c != 0) {
    FUN_10022e59();
    return;
  }
  local_2c = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0xc))
                       (*(undefined4 *)(*(int *)(param_1 + 4) + 8),&DAT_10039a70,&DAT_10039920,
                        &local_1c);
  if (local_2c != 0) {
    puVar1 = FUN_10002d20(local_38,local_2c);
    local_8._0_1_ = 1;
    local_34[0] = *puVar1;
    __CxxThrowException_8(local_34,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10022e9f();
  }
  local_18 = param_1;
  (**(code **)(*local_1c + 0x1c))(local_1c,2,*(int *)(param_1 + 4) + 0x20);
  (**(code **)(*local_1c + 0x1c))(local_1c,1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c));
  (**(code **)(*local_1c + 0x1c))(local_1c,3,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c));
  (**(code **)(*local_1c + 0x1c))(local_1c,4,*(int *)(param_1 + 4) + 0x80);
  *param_2 = local_1c;
  FUN_10022e59();
  return;
}


