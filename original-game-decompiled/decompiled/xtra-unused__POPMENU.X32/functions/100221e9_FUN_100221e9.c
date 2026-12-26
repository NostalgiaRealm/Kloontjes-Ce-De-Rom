
/* ==== FUN_100221e9 @ 100221e9 ==== 
 * signature: undefined __stdcall FUN_100221e9(int param_1, byte param_2)
 * body: 100221e9-10022355
 */

void FUN_100221e9(int param_1,byte param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_30 [4];
  undefined4 local_2c [2];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_100223b6;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffffc4;
  local_24 = 0;
  local_8 = 0;
  local_24 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_18
                          ,&local_1c,&local_20,1);
  if (local_24 != 0) {
    FUN_10022367();
    return;
  }
  uVar1 = FUN_1001a128((int *)(*(int *)(param_1 + 4) + 0x30),*(int **)(*(int *)(param_1 + 4) + 0x44)
                      );
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x98) = uVar1;
  iVar2 = FUN_10006c90(*(int *)(*(int *)(param_1 + 4) + 0x2c));
  if ((iVar2 == 1) && (*(int *)(*(int *)(param_1 + 4) + 0x5c) == 1)) {
    iVar2 = FUN_10006c70(*(int *)(*(int *)(param_1 + 4) + 0x2c));
    if ((iVar2 == 0) && (*(int *)(*(int *)(param_1 + 4) + 0x98) == 0)) {
      if (local_24 != 0) {
        puVar3 = FUN_10002d20(local_30,local_24);
        local_8._0_1_ = 1;
        local_2c[0] = *puVar3;
        __CxxThrowException_8(local_2c,&DAT_1003aad0);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_100223ad();
      }
      if (((param_2 & 1) == 0) || ((param_2 & 2) == 0)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 100) = 1;
      }
      else {
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x2c) + 8))(*(int *)(param_1 + 4) + 0x30);
      }
    }
  }
  FUN_10022367();
  return;
}


