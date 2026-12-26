
/* ==== FUN_1001348a @ 1001348a ==== 
 * signature: undefined __stdcall FUN_1001348a(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 1001348a-10013810;10013845-1001384c
 */

void FUN_1001348a(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18 [3];
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013895;
  local_18[2] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_18 + 2;
  local_1c = (undefined4 *)0x0;
  local_18[1] = 0;
  local_20 = (undefined4 *)0x0;
  local_18[0] = 0;
  local_28 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  switch(param_3) {
  case 1:
    local_24 = (undefined4 *)FUN_1002e070(4);
    if (local_24 == (undefined4 *)0x0) {
      puVar2 = FUN_10002d20(local_44,0xffffe0be);
      local_8 = 1;
      local_40 = *puVar2;
      __CxxThrowException_8(&local_40,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10013883();
    }
    (**(code **)(*(int *)*param_1 + 0x34))(*param_1,param_2,local_24);
    local_1c = local_24;
    break;
  case 2:
    local_2c = (undefined4 *)FUN_1002e070(4);
    if (local_2c == (undefined4 *)0x0) {
      puVar2 = FUN_10002d20(local_4c,0xffffe0be);
      local_8 = 2;
      local_48 = *puVar2;
      __CxxThrowException_8(&local_48,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1001387a();
    }
    (**(code **)(*(int *)*param_1 + 0x38))(*param_1,param_2,local_2c);
    local_1c = local_2c;
    break;
  case 3:
    (**(code **)(*(int *)*param_1 + 0x48))(*param_1,param_2,local_18);
    if (local_18[0] != 0) {
      local_28 = (undefined4 *)FUN_100166f6(local_18[0]);
      (**(code **)(*(int *)*param_1 + 0x4c))(*param_1,param_2);
      if (local_28 == (undefined4 *)0x0) {
        puVar2 = FUN_10002d20(local_3c,0xffffe0be);
        local_8 = 0;
        local_38 = *puVar2;
        __CxxThrowException_8(&local_38,&DAT_1003aad0);
        local_8 = 0xffffffff;
        FUN_1001388c();
      }
    }
    local_1c = local_28;
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
    FUN_10006d90();
    puVar2 = FUN_10002d20(local_54,0xffffe0b2);
    local_8 = 3;
    local_50 = *puVar2;
    __CxxThrowException_8(&local_50,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10013871();
    break;
  case 8:
    break;
  case 0xb:
    if (param_1[4] == 0) {
      puVar2 = FUN_10002d20(local_5c,0xffffe0ba);
      local_8 = 4;
      local_58 = *puVar2;
      __CxxThrowException_8(&local_58,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_10013868();
    }
    iVar1 = (**(code **)(*(int *)param_1[4] + 0xc))(param_1[4],param_2,&local_34);
    if (iVar1 == 0) {
      local_20 = (undefined4 *)FUN_1002e070(8);
      if (local_20 == (undefined4 *)0x0) {
        puVar2 = FUN_10002d20(local_64,0xffffe0be);
        local_8 = 5;
        local_60 = *puVar2;
        __CxxThrowException_8(&local_60,&DAT_1003aad0);
        local_8 = 0xffffffff;
        FUN_1001385f();
      }
      *local_20 = local_34;
      local_20[1] = local_30;
    }
    local_1c = local_20;
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    FUN_10006d90();
    puVar2 = FUN_10002d20(local_6c,0xffffe0b2);
    local_8 = 6;
    local_68 = *puVar2;
    __CxxThrowException_8(&local_68,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10013856();
    break;
  default:
    FUN_10006d90();
    puVar2 = FUN_10002d20(local_74,0xffffe0b1);
    local_8 = 7;
    local_70 = *puVar2;
    __CxxThrowException_8(&local_70,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1001384d();
  }
  FUN_1001389f();
  return;
}


