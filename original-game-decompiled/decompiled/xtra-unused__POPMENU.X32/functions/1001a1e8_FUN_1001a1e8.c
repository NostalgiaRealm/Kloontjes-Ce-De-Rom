
/* ==== FUN_1001a1e8 @ 1001a1e8 ==== 
 * signature: undefined __stdcall FUN_1001a1e8(int * param_1, int * param_2, int param_3)
 * body: 1001a1e8-1001a447
 */

void FUN_1001a1e8(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_130 [4];
  undefined4 local_12c;
  undefined1 local_128 [8];
  uint local_120;
  CHAR local_11c [256];
  int local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001a460;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_120 = 0;
  local_14 = (int *)param_1[5];
  local_1c = 0;
  if (*param_1 == 0) {
    local_120 = 0xffffe0ba;
  }
  else {
    if (local_14 == (int *)0x0) {
      local_120 = FUN_10019f77((int)param_1,&local_14);
      if (local_120 != 0) goto LAB_1001a427;
      local_1c = 1;
    }
    local_120 = 0;
    local_120 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,s_alert_1004057c,&local_18);
    if (local_120 == 0) {
      if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
        if (param_3 == 0) {
          FUN_10006d90();
          puVar1 = FUN_10002d20(local_130,0xffffe0ba);
          local_8 = 0;
          local_12c = *puVar1;
          __CxxThrowException_8(&local_12c,&DAT_1003aad0);
          local_8 = 0xffffffff;
          FUN_1001a454();
        }
        FUN_100165f4((int)local_11c,param_3,0xff);
      }
      else {
        local_120 = FUN_1002d5f6(param_2,local_11c,0xff,(int *)param_1[7],(HINSTANCE)param_1[8]);
        if (local_120 != 0) {
          FUN_10002d20(&stack0xfffffec8,0xffffe0b4);
          local_8 = 1;
          __CxxThrowException_8(&stack0xfffffecc,&DAT_1003aad0);
          local_8 = 0xffffffff;
          FUN_1001a448();
        }
      }
      FUN_10013d75(param_1,local_128,local_11c);
      local_120 = (**(code **)(*(int *)param_1[3] + 0x14))(param_1[3],local_18,1,local_128,0);
      (**(code **)(*(int *)*param_1 + 0x30))(*param_1,local_128);
    }
    else {
      local_120 = FUN_100175af(local_120,0,0);
    }
  }
LAB_1001a427:
  if (local_1c != 0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  FUN_1001a46a();
  return;
}


