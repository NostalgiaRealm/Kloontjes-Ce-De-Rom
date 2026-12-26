
/* ==== FUN_1001e4b2 @ 1001e4b2 ==== 
 * signature: undefined __stdcall FUN_1001e4b2(undefined4 * param_1, int param_2, int * param_3)
 * body: 1001e4b2-1001e647
 */

void FUN_1001e4b2(undefined4 *param_1,int param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_54 [4];
  undefined4 local_50;
  int local_4c;
  void *local_48;
  undefined1 local_44 [4];
  undefined4 local_40 [2];
  int local_38;
  HGLOBAL local_34;
  undefined1 local_30 [8];
  HGLOBAL local_28;
  int *local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_1001e718;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffff98;
  local_38 = 0;
  local_18 = (int *)0x0;
  local_34 = (HGLOBAL)0x0;
  *param_3 = 0;
  local_8 = 0;
  puVar1 = &stack0xffffff98;
  if (param_2 == 0) {
    FUN_10006d80();
    puVar3 = FUN_10002d20(local_44,0xffffe0ba);
    local_8._0_1_ = 1;
    local_40[0] = *puVar3;
    __CxxThrowException_8(local_40,&DAT_1003aad0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_1001e70f();
    puVar1 = local_14;
  }
  local_14 = puVar1;
  local_38 = FUN_1001c70f((int)param_1,param_2,&local_18);
  if (local_38 != 0) {
    FUN_1001e659();
    return;
  }
  local_38 = FUN_1001aad2(param_1,s_image_10040ba0,s_winDIB_10040b98,local_30);
  if (local_38 != 0) {
    FUN_1001e659();
    return;
  }
  local_38 = (**(code **)(*local_18 + 0x14))(local_18,local_30);
  if (local_38 != 0) {
    FUN_1001e659();
    return;
  }
  local_34 = local_28;
  local_48 = (void *)FUN_1002e070(8);
  local_8._0_1_ = 2;
  if (local_48 == (void *)0x0) {
    local_4c = 0;
  }
  else {
    local_4c = FUN_100179e2(local_48,local_34);
  }
  local_8._0_1_ = 0;
  uVar2 = (undefined1)local_8;
  local_8._0_1_ = 0;
  *param_3 = local_4c;
  if (*param_3 == 0) {
    puVar3 = FUN_10002d20(local_54,0xffffe0be);
    local_8._0_1_ = 3;
    local_50 = *puVar3;
    __CxxThrowException_8(&local_50,&DAT_1003aad0);
    local_8._0_1_ = 0;
    FUN_1001e6f9();
    uVar2 = (undefined1)local_8;
  }
  local_8._0_1_ = uVar2;
  FUN_1001e659();
  return;
}


