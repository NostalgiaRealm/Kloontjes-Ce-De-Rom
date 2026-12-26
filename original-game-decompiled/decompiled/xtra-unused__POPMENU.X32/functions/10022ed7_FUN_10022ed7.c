
/* ==== FUN_10022ed7 @ 10022ed7 ==== 
 * signature: undefined __stdcall FUN_10022ed7(int param_1)
 * body: 10022ed7-1002315e
 */

void FUN_10022ed7(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 local_8c [4];
  short local_88;
  undefined4 local_84 [6];
  undefined4 local_6c [10];
  undefined4 local_44 [10];
  undefined2 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_100231da;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffff50;
  local_8 = 0;
  iVar3 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_8c,
                       &local_90,&local_94,1);
  if (iVar3 != 0) {
    FUN_10023176();
    return;
  }
  FUN_1000f3b0(*(int **)(*(int *)(param_1 + 4) + 0x18),*(int *)(param_1 + 4) + 0x20,0x5c,
               s_RedEye_PopupGlobals_10041218,8);
  if (*(int *)(*(int *)(param_1 + 4) + 0x68) != 0) {
    FUN_1001abe1(local_84,*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x68),*(int *)(param_1 + 4) + 0x88,
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x98),0,0);
    FUN_100252e0(*(void **)(*(int *)(param_1 + 4) + 0x68),local_84);
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + 0x30);
  puVar5 = local_6c;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_10026839(0,0x1004122c,local_44);
  local_1c = 1000;
  local_18 = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x90) == 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x84);
    iVar3 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x80);
    *(undefined4 *)(iVar3 + 0x8c) = uVar2;
  }
  FUN_1001abe1(local_84,*(undefined4 *)(*(int *)(param_1 + 4) + 0x7c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x68),*(int *)(param_1 + 4) + 0x88,
               *(undefined4 *)(*(int *)(param_1 + 4) + 0x98),0,0);
  iVar3 = (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8) + 0xc))();
  if (iVar3 != 0) {
    FUN_10002d20(&stack0xffffff5c,iVar3);
    local_8._0_1_ = 1;
    __CxxThrowException_8(&stack0xffffff60,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_100231ce();
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + 0x90);
  *piVar1 = *piVar1 + 1;
  if (local_88 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x94) = 0;
  }
  else if (local_88 == 1) {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x94) = 1;
  }
  FUN_10023176();
  return;
}


