
/* ==== FUN_10016dbd @ 10016dbd ==== 
 * signature: undefined __stdcall FUN_10016dbd(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10016dbd-10017196
 */

void FUN_10016dbd(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_8c [4];
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined4 local_80;
  LPVOID local_7c;
  uint local_78;
  int local_74;
  undefined2 local_70;
  undefined1 local_6e;
  undefined4 local_6d;
  undefined4 local_69;
  undefined1 local_65;
  undefined2 local_64;
  undefined1 local_62;
  undefined4 local_61;
  undefined4 local_5d;
  undefined1 local_59;
  undefined2 local_58;
  undefined1 local_56;
  undefined4 local_55;
  undefined4 local_51;
  undefined1 local_4d;
  undefined2 local_4c;
  undefined1 local_4a;
  undefined4 local_49;
  undefined4 local_45;
  undefined1 local_41;
  undefined1 *local_40;
  uint local_3c;
  LPVOID local_38;
  uint local_34;
  undefined1 local_30 [4];
  int local_2c [4];
  uint local_1c;
  int local_18;
  LPVOID local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100171ac;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_78 = FUN_10002ca0(param_1);
  local_1c = local_78;
  local_70 = DAT_10040404;
  local_6e = DAT_10040406;
  local_6d = 0;
  local_69 = 0;
  local_65 = 0;
  local_64 = DAT_10040408;
  local_62 = DAT_1004040a;
  local_61 = 0;
  local_5d = 0;
  local_59 = 0;
  local_58 = DAT_1004040c;
  local_56 = DAT_1004040e;
  local_55 = 0;
  local_51 = 0;
  local_4d = 0;
  local_4c = DAT_10040410;
  local_4a = DAT_10040412;
  local_49 = 0;
  local_45 = 0;
  local_41 = 0;
  local_40 = (undefined1 *)0x0;
  local_7c = (LPVOID)0x0;
  local_30[0] = DAT_10040414;
  local_2c[0] = param_2;
  local_2c[1] = param_3;
  local_2c[2] = param_4;
  local_2c[3] = param_5;
  for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
    local_14 = (LPVOID)param_1;
    local_34 = local_34 & 0xffff0000;
    if (local_2c[local_3c] == 0) {
      local_2c[local_3c] = (int)local_30;
    }
    local_18 = FUN_10002ca0((int)(&local_70 + local_3c * 6));
    while( true ) {
      local_14 = (LPVOID)FUN_1001ef24((int)local_14,(int)(&local_70 + local_3c * 6));
      if (local_14 == (LPVOID)0x0) break;
      local_34 = CONCAT22(local_34._2_2_,(short)local_34 + 1);
      local_14 = (LPVOID)((int)local_14 + local_18);
    }
    iVar1 = FUN_10002ca0(local_2c[local_3c]);
    iVar2 = FUN_10002ca0((int)(&local_70 + local_3c * 6));
    local_1c = local_1c + (iVar1 - iVar2) * (local_34 & 0xffff);
  }
  uVar4 = local_1c;
  if (local_1c <= local_78) {
    uVar4 = local_78;
  }
  local_40 = (undefined1 *)FUN_1002e070(uVar4 + 1);
  if (local_40 == (undefined1 *)0x0) {
    puVar3 = FUN_10002d20(local_84,0xffffe0be);
    local_8 = 0;
    local_80 = *puVar3;
    __CxxThrowException_8(&local_80,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_100171a3();
  }
  uVar4 = local_1c;
  if (local_1c <= local_78) {
    uVar4 = local_78;
  }
  local_7c = (LPVOID)FUN_1002e070(uVar4 + 1);
  if (local_7c == (LPVOID)0x0) {
    puVar3 = FUN_10002d20(local_8c,0xffffe0be);
    local_8 = 1;
    local_88 = *puVar3;
    __CxxThrowException_8(&local_88,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_10017197();
  }
  for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
    if (local_3c == 0) {
      FUN_100165f4((int)local_7c,param_1,0);
    }
    else {
      FUN_100165f4((int)local_7c,(int)local_40,0);
    }
    *local_40 = 0;
    local_74 = 1;
    local_14 = local_7c;
    local_38 = local_7c;
    local_18 = FUN_10002ca0((int)(&local_70 + local_3c * 6));
    while (local_74 != 0) {
      local_14 = (LPVOID)FUN_1001ef24((int)local_14,(int)(&local_70 + local_3c * 6));
      if (local_14 == (LPVOID)0x0) {
        iVar1 = FUN_10002ca0((int)local_7c);
        local_14 = (LPVOID)((int)local_7c + iVar1);
        local_74 = 0;
        FUN_10016674((int)local_40,(int)local_38,(int)local_14 - (int)local_38);
      }
      else {
        FUN_10016674((int)local_40,(int)local_38,(int)local_14 - (int)local_38);
        FUN_10016674((int)local_40,local_2c[local_3c],0);
        local_14 = (LPVOID)((int)local_14 + local_18);
      }
      local_38 = local_14;
    }
  }
  if (local_7c != (LPVOID)0x0) {
    FUN_1002dc20(local_7c);
  }
  FUN_100171b6();
  return;
}


