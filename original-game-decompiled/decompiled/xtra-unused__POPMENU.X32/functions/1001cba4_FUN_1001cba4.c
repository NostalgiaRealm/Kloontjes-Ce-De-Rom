
/* ==== FUN_1001cba4 @ 1001cba4 ==== 
 * signature: undefined __stdcall FUN_1001cba4(int * param_1, int * param_2, int param_3, int * param_4, int * param_5)
 * body: 1001cba4-1001d0c9
 */

void FUN_1001cba4(int *param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_64 [4];
  undefined4 local_60;
  int local_5c;
  void *local_58;
  uint local_54;
  undefined1 local_50 [4];
  undefined4 local_4c;
  int local_48;
  void *local_44;
  undefined1 local_40 [4];
  undefined4 local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  char *local_24;
  uint local_20;
  int local_1c [4];
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001d0ff;
  local_1c[3] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_1c + 3;
  local_34 = 0;
  local_1c[1] = 0;
  local_28 = param_2;
  local_1c[2] = 0;
  local_1c[0] = 0;
  local_30 = (int *)0x0;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (param_1[3] == 0) {
    FUN_10006d90();
    local_34 = -0x1f46;
  }
  else if (*param_1 == 0) {
    FUN_10006d90();
    local_34 = -0x1f46;
  }
  else {
    if (param_3 == 1) {
      local_2c = 4;
    }
    else if (param_3 == 2) {
      local_2c = 0x100;
    }
    else if (param_3 == 4) {
      local_2c = 0x10b;
    }
    else {
      FUN_10006d90();
      puVar1 = FUN_10002d20(local_40,0xffffe0a8);
      local_8 = 0;
      local_3c = *puVar1;
      __CxxThrowException_8(&local_3c,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1001d0f6();
    }
    if (local_28 == (int *)0x0) {
      local_34 = FUN_10019f77((int)param_1,&local_28);
      if (local_34 != 0) goto LAB_1001cff9;
      local_1c[2] = 1;
      local_34 = 0;
    }
    local_34 = (**(code **)(*local_28 + 0x24))(local_28,local_1c);
    if (local_34 == 0) {
      if (param_4 != (int *)0x0) {
        local_44 = (void *)FUN_1002e070(0xc);
        local_8 = 1;
        if (local_44 == (void *)0x0) {
          local_48 = 0;
        }
        else {
          local_48 = FUN_1000d7e0(local_44,local_2c,local_1c[0]);
        }
        local_8 = 0xffffffff;
        local_38 = local_48;
        FUN_10006d90();
        if (local_38 == 0) {
          puVar1 = FUN_10002d20(local_50,0xffffe0be);
          local_8 = 2;
          local_4c = *puVar1;
          __CxxThrowException_8(&local_4c,&DAT_1003aad0);
          local_8 = 0xffffffff;
          FUN_1001d0e0();
        }
        *param_4 = local_38;
        FUN_1000de35(*param_4);
      }
      if (param_5 != (int *)0x0) {
        local_58 = (void *)FUN_1002e070(0xc);
        local_8 = 3;
        if (local_58 == (void *)0x0) {
          local_5c = 0;
        }
        else {
          local_5c = FUN_1000d7e0(local_58,4,local_1c[0]);
        }
        local_8 = 0xffffffff;
        *param_5 = local_5c;
        local_54 = (uint)(*param_5 == 0);
        if (local_54 != 0) {
          FUN_10006d90();
          puVar1 = FUN_10002d20(local_64,0xffffe0be);
          local_8 = 4;
          local_60 = *puVar1;
          __CxxThrowException_8(&local_60,&DAT_1003aad0);
          local_8 = 0xffffffff;
          FUN_1001d0ca();
        }
        FUN_1000de35(*param_5);
      }
      local_20 = 1;
      while (((int)local_20 <= local_1c[0] &&
             (local_34 = (**(code **)(*local_28 + 0x28))(local_28,local_20,&local_30), local_34 == 0
             ))) {
        if (param_4 != (int *)0x0) {
          local_24 = (char *)FUN_1000dcc1((void *)*param_4,local_20);
          if (param_3 == 4) {
            FUN_10016915(local_20,local_24);
            FUN_10016674((int)local_24,0x10040a08,0);
            iVar2 = FUN_10002ca0((int)local_24);
            local_24 = local_24 + iVar2;
          }
          local_34 = FUN_1001c5d0(param_1,local_30,(int)local_24,0xff);
          if (local_34 != 0) break;
        }
        if (param_5 == (int *)0x0) {
          (**(code **)(*local_30 + 8))(local_30);
          local_30 = (int *)0x0;
        }
        else {
          FUN_1000daac((void *)*param_5,local_20,(int)&local_30);
        }
        local_20 = local_20 + 1;
      }
    }
  }
LAB_1001cff9:
  if ((param_4 != (int *)0x0) && (*param_4 != 0)) {
    FUN_1000de5c(*param_4);
  }
  if ((param_5 != (int *)0x0) && (*param_5 != 0)) {
    FUN_1000de5c(*param_5);
  }
  if ((local_1c[2] != 0) && (local_28 != (int *)0x0)) {
    (**(code **)(*local_28 + 8))(local_28);
  }
  if ((((local_34 != 0) && (param_4 != (int *)0x0)) && (*param_4 != 0)) &&
     ((void *)*param_4 != (void *)0x0)) {
    FUN_10006d30((void *)*param_4,1);
  }
  if ((*param_5 == 0) && (local_30 != (int *)0x0)) {
    (**(code **)(*local_30 + 8))(local_30);
  }
  FUN_1001d109();
  return;
}


