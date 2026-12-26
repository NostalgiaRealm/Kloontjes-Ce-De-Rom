
/* ==== FUN_10024c33 @ 10024c33 ==== 
 * signature: undefined __stdcall FUN_10024c33(int * param_1, int * param_2, undefined4 param_3)
 * body: 10024c33-10024fc3
 */

void FUN_10024c33(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_dc [4];
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined4 local_d0;
  undefined1 local_cc [4];
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 local_b0;
  CHAR local_ac [31];
  CHAR local_8d [31];
  CHAR local_6e [34];
  int local_4c [4];
  int *local_3c;
  int local_38;
  CHAR local_34 [32];
  int local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002500c;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_4c[3] = 0;
  local_4c[3] = FUN_1002d94e(0x3e9,&DAT_100414a8,local_34,0x1f,param_1,(HINSTANCE)0x0);
  if (local_4c[3] != 0) {
    puVar1 = FUN_10002d20(local_b4,0x800407e6);
    local_8 = 0;
    local_b0 = *puVar1;
    __CxxThrowException_8(&local_b0,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10025000();
  }
  local_4c[3] = FUN_1002d94e(0x3f3,&DAT_100414ac,local_ac,0x1f,param_1,(HINSTANCE)0x0);
  if (local_4c[3] != 0) {
    puVar1 = FUN_10002d20(local_bc,0x800407e6);
    local_8 = 1;
    local_b8 = *puVar1;
    __CxxThrowException_8(&local_b8,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10024ff4();
  }
  local_4c[0] = 1;
  local_4c[3] = FUN_1002d94e(0x3ef,&DAT_100414b0,local_8d,0x1f,param_1,(HINSTANCE)0x0);
  if (local_4c[3] != 0) {
    puVar1 = FUN_10002d20(local_c4,0x800407e6);
    local_8 = 2;
    local_c0 = *puVar1;
    __CxxThrowException_8(&local_c0,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10024fe8();
  }
  local_4c[1] = 0;
  local_4c[3] = FUN_1002d94e(0x3f2,&DAT_100414b4,local_6e,0x1f,param_1,(HINSTANCE)0x0);
  if (local_4c[3] != 0) {
    puVar1 = FUN_10002d20(local_cc,0x800407e6);
    local_8 = 3;
    local_c8 = *puVar1;
    __CxxThrowException_8(&local_c8,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10024fdc();
  }
  local_4c[2] = 1;
  for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
    local_38 = local_14 + 1;
    local_4c[3] = (**(code **)(*param_2 + 0x1c))
                            (param_2,param_3,&DAT_10039a50,&DAT_10039a30,&local_3c);
    if ((((local_4c[3] != 0) ||
         (local_4c[3] = (**(code **)(*local_3c + 0x18))
                                  (local_3c,9,local_ac + local_14 * 0x1f,0,
                                   s_displayNameString_100414b8), local_4c[3] != 0)) ||
        (local_4c[3] = (**(code **)(*local_3c + 0x18))
                                 (local_3c,9,local_34,0,s_displayCategoryString_100414cc),
        local_4c[3] != 0)) ||
       (local_4c[3] = (**(code **)(*local_3c + 0x18))
                                (local_3c,3,local_4c + local_14,0,s_alwaysEnabled_100414e4),
       local_4c[3] != 0)) break;
    local_4c[3] = (**(code **)(*local_3c + 0x18))
                            (local_3c,3,&local_38,4,s_RedEye_Xtra_ToolNum_100414f4);
    if (local_4c[3] != 0) {
      puVar1 = FUN_10002d20(local_d4,local_4c[3]);
      local_8 = 4;
      local_d0 = *puVar1;
      __CxxThrowException_8(&local_d0,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10024fd0();
    }
    local_4c[3] = (**(code **)(*local_3c + 0x18))
                            (local_3c,8,&stack0x00000010,4,s_RedEye_Xtra_AssetDict_10041508);
    if (local_4c[3] != 0) {
      puVar1 = FUN_10002d20(local_dc,local_4c[3]);
      local_8 = 5;
      local_d8 = *puVar1;
      __CxxThrowException_8(&local_d8,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10024fc4();
    }
  }
  FUN_10025016();
  return;
}


