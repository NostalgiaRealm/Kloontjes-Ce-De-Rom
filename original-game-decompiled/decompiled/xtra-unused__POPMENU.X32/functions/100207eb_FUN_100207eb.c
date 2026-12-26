
/* ==== FUN_100207eb @ 100207eb ==== 
 * signature: undefined __stdcall FUN_100207eb(int param_1, int * param_2, undefined4 param_3)
 * body: 100207eb-10020c23
 */

void FUN_100207eb(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_c0 [4];
  undefined4 local_bc;
  undefined1 local_b8 [4];
  undefined4 local_b4;
  undefined1 local_b0 [4];
  undefined4 local_ac;
  undefined1 local_a8 [4];
  undefined4 local_a4;
  undefined1 local_a0 [4];
  undefined4 local_9c;
  undefined1 local_98 [4];
  undefined4 local_94;
  undefined1 local_90 [4];
  undefined4 local_8c;
  undefined1 local_88 [4];
  undefined4 local_84;
  undefined1 local_80 [4];
  undefined4 local_7c [2];
  CHAR local_74 [32];
  int local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  char *local_48 [2];
  int *local_40;
  CHAR local_3c [32];
  int local_1c [2];
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_10020cfa;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffff34;
  local_54 = 0;
  local_40 = (int *)0x0;
  local_48[1] = (char *)0x0;
  local_48[0] = s_PopMenu_10040e58;
  local_1c[0] = 1;
  local_50 = 0x1a;
  local_8 = 0;
  FUN_1002d370(*(int **)(*(int *)(param_1 + 4) + 8),0,local_4c);
  local_54 = FUN_1002d94e(0x3e9,&DAT_10040e60,local_74,0x1f,*(int **)(*(int *)(param_1 + 4) + 8),
                          (HINSTANCE)0x0);
  if (local_54 != 0) {
    puVar1 = FUN_10002d20(local_80,0x800407e6);
    local_8._0_1_ = 1;
    local_7c[0] = *puVar1;
    __CxxThrowException_8(local_7c,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10020cf1();
  }
  local_54 = FUN_1002d94e(0x3ea,&DAT_10040e64,local_3c,0x1f,*(int **)(*(int *)(param_1 + 4) + 8),
                          (HINSTANCE)0x0);
  if (local_54 != 0) {
    puVar1 = FUN_10002d20(local_88,0x800407e6);
    local_8._0_1_ = 2;
    local_84 = *puVar1;
    __CxxThrowException_8(&local_84,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10020ce5();
  }
  local_54 = (**(code **)(*param_2 + 0x18))(param_2,param_3);
  if (local_54 != 0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_90,0x800407e6);
    local_8._0_1_ = 3;
    local_8c = *puVar1;
    __CxxThrowException_8(&local_8c,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10020cd9();
  }
  for (local_1c[1] = 0; local_1c[1] < 1; local_1c[1] = local_1c[1] + 1) {
    local_54 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10039a60,&DAT_10039910,&local_40)
    ;
    if (local_54 != 0) {
      puVar1 = FUN_10002d20(local_98,local_54);
      local_8._0_1_ = 4;
      local_94 = *puVar1;
      __CxxThrowException_8(&local_94,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10020ccd();
    }
    local_54 = (**(code **)(*local_40 + 0x18))
                         (local_40,9,local_48[local_1c[1]],0,s_symbolString_10040e98);
    if (local_54 != 0) {
      puVar1 = FUN_10002d20(local_a0,local_54);
      local_8._0_1_ = 5;
      local_9c = *puVar1;
      __CxxThrowException_8(&local_9c,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10020cc1();
    }
    local_54 = (**(code **)(*local_40 + 0x18))(local_40,9,local_74,0,s_displayNameString_10040ea8);
    if (local_54 != 0) {
      puVar1 = FUN_10002d20(local_a8,local_54);
      local_8._0_1_ = 6;
      local_a4 = *puVar1;
      __CxxThrowException_8(&local_a4,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10020cb5();
    }
    local_54 = (**(code **)(*local_40 + 0x18))
                         (local_40,9,local_3c,0,s_displayCategoryString_10040ebc);
    if (local_54 != 0) {
      puVar1 = FUN_10002d20(local_b0,local_54);
      local_8._0_1_ = 7;
      local_ac = *puVar1;
      __CxxThrowException_8(&local_ac,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10020ca9();
    }
    local_54 = (**(code **)(*local_40 + 0x18))
                         (local_40,3,local_1c + local_1c[1],0,s_actorType_10040ed4);
    if (local_54 != 0) {
      puVar1 = FUN_10002d20(local_b8,local_54);
      local_8._0_1_ = 8;
      local_b4 = *puVar1;
      __CxxThrowException_8(&local_b4,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10020c9d();
    }
    local_54 = (**(code **)(*local_40 + 0x18))
                         (local_40,8,local_4c + local_1c[1] * 4 + -4,4,s_assetCaps_10040ee0);
    if (local_54 != 0) {
      puVar1 = FUN_10002d20(local_c0,local_54);
      local_8._0_1_ = 9;
      local_bc = *puVar1;
      __CxxThrowException_8(&local_bc,&DAT_1003aad0);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_10020c91();
    }
  }
  FUN_1000f6e7(param_2,&DAT_10039a60,param_3,&local_40);
  local_54 = FUN_10024c33(*(int **)(*(int *)(param_1 + 4) + 8),param_2,param_3);
  if (local_54 != 0) {
    FUN_10020c5b();
    return;
  }
  FUN_10020c5b();
  return;
}


