
/* ==== FUN_10023410 @ 10023410 ==== 
 * signature: undefined __stdcall FUN_10023410(int param_1)
 * body: 10023410-10023508
 */

void FUN_10023410(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_88 [4];
  undefined4 local_84 [2];
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined4 local_6c [10];
  undefined4 local_44 [12];
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_1002356c;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffff6c;
  local_7c = 0;
  local_8 = 0;
  local_7c = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_70
                          ,&local_74,&local_78,1);
  if (local_7c != 0) {
    FUN_1002351a();
    return;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x30);
  puVar3 = local_6c;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_10026839(0,0x1004123c,local_44);
  local_7c = (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8) + 0x10))(local_6c);
  if (local_7c != 0) {
    puVar1 = FUN_10002d20(local_88,local_7c);
    local_8._0_1_ = 1;
    local_84[0] = *puVar1;
    __CxxThrowException_8(local_84,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10023560();
  }
  FUN_1002351a();
  return;
}


