
/* ==== FUN_1002131a @ 1002131a ==== 
 * signature: undefined __stdcall FUN_1002131a(int param_1, undefined4 * param_2)
 * body: 1002131a-10021529
 */

void FUN_1002131a(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002153c;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_24 = 0;
  *param_2 = 0;
  local_24 = FUN_1000ce2f(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),
                          &local_14,&local_1c,&local_20,1);
  if (local_24 != 0) goto LAB_100214fb;
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x18) + 0x14))
                    (*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),3,&local_18,4,
                     s_RedEye_Xtra_ToolNum_10041040);
  if (iVar1 != 0) {
    FUN_10006d90();
    puVar2 = FUN_10002d20(local_2c,0);
    local_8 = 0;
    local_28 = *puVar2;
    __CxxThrowException_8(&local_28,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10021533();
  }
  iVar1 = FUN_1000f3b0(*(int **)(*(int *)(param_1 + 4) + 0x1c),*(int *)(param_1 + 4) + 0x20,0x5c,
                       s_RedEye_PopupGlobals_1004109c,8);
  if (iVar1 == 0) {
    FUN_10006d90();
    puVar2 = FUN_10002d20(local_34,0);
    local_8 = 1;
    local_30 = *puVar2;
    __CxxThrowException_8(&local_30,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1002152a();
  }
  if (local_18 != 1) {
    if (local_18 == 2) {
      iVar1 = FUN_10006c70(*(int *)(*(int *)(param_1 + 4) + 0x2c));
      if ((iVar1 == 0) && (iVar1 = FUN_10006c90(*(int *)(*(int *)(param_1 + 4) + 0x2c)), iVar1 == 1)
         ) {
        *param_2 = 1;
      }
      goto LAB_100214fb;
    }
    if (local_18 != 3) {
      FUN_10006d90();
      *param_2 = 0;
      goto LAB_100214fb;
    }
  }
  *param_2 = 1;
LAB_100214fb:
  FUN_1000cf03(*(int *)(param_1 + 4) + 0x30,*(int **)(*(int *)(param_1 + 4) + 8),local_14,&local_1c,
               &local_20);
  FUN_10021546();
  return;
}


