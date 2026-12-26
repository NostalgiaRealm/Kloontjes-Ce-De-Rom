
/* ==== FUN_10023e23 @ 10023e23 ==== 
 * signature: undefined __stdcall FUN_10023e23(int param_1, undefined4 * param_2, undefined4 param_3, int * param_4)
 * body: 10023e23-10023fdf
 */

void FUN_10023e23(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_4c [4];
  undefined4 local_48 [2];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_1002404f;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffffa8;
  local_40 = 0;
  local_8 = 0;
  local_40 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x34,*(int **)(*(int *)(param_1 + 4) + 8),local_20
                          ,&local_38,&local_3c,1);
  if (local_40 != 0) {
    FUN_10023ff1();
    return;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x68) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x30) + 8))(*(int *)(param_1 + 4) + 0x34);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x68) = 0;
    if (local_40 != 0) {
      puVar2 = FUN_10002d20(local_4c,local_40);
      local_8._0_1_ = 1;
      local_48[0] = *puVar2;
      __CxxThrowException_8(local_48,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10024046();
    }
  }
  FUN_10017372(param_2,(undefined2 *)&local_1c);
  local_40 = (**(code **)(*param_4 + 0x14))(param_4,&local_34);
  if (local_40 != 0) {
    FUN_10023ff1();
    return;
  }
  local_40 = FUN_1001ff00(*(void **)(*(int *)(param_1 + 4) + 0x28),&local_34);
  if (local_40 != 0) {
    FUN_10023ff1();
    return;
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0xc))(&local_1c);
  }
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x1c) = local_1c;
  *(undefined4 *)(iVar1 + 0x20) = local_18;
  if (*(int *)(*(int *)(param_1 + 4) + 0x94) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x98) = local_30;
  }
  FUN_1001ff00(*(void **)(*(int *)(param_1 + 4) + 0x28),(undefined4 *)0x0);
  FUN_10023ff1();
  return;
}


