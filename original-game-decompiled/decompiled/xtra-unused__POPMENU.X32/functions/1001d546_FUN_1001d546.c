
/* ==== FUN_1001d546 @ 1001d546 ==== 
 * signature: undefined __stdcall FUN_1001d546(int * param_1, int * param_2, undefined4 param_3, byte * param_4, short param_5, int * param_6, uint param_7)
 * body: 1001d546-1001d9b9
 */

void FUN_1001d546(int *param_1,int *param_2,undefined4 param_3,byte *param_4,short param_5,
                 int *param_6,uint param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_260 [4];
  undefined4 local_25c;
  int local_258;
  void *local_254;
  uint local_250;
  uint *local_24c;
  int local_248;
  uint local_244;
  uint local_240;
  undefined4 local_23c;
  byte local_238 [256];
  uint *local_138;
  char local_134 [268];
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  LPVOID local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001d9d6;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_248 = 0;
  local_138 = (uint *)0x0;
  local_23c = 0;
  local_18 = (int *)0x0;
  local_14 = (LPVOID)0x0;
  local_240 = 1;
  *param_6 = 0;
  if (param_7 == 0) {
    local_248 = FUN_1001d9ef(param_1,param_2,param_4,param_5,&local_1c);
    if (local_248 != 0) goto LAB_1001d941;
  }
  else {
    local_1c = param_7;
  }
  local_248 = 0;
  local_248 = FUN_1001d400(param_1,param_2,s_memberCount_10040a20,&local_138);
  if (local_248 == 0) {
    local_20 = *local_138;
    local_24c = local_138;
    FUN_1002dc20(local_138);
    local_254 = (void *)FUN_1002e070(0xc);
    local_8 = 0;
    if (local_254 == (void *)0x0) {
      local_258 = 0;
    }
    else {
      local_258 = FUN_1000d7e0(local_254,0x114,local_1c);
    }
    local_8 = 0xffffffff;
    *param_6 = local_258;
    local_250 = (uint)(*param_6 == 0);
    if (local_250 != 0) {
      FUN_10006d90();
      puVar2 = FUN_10002d20(local_260,0xffffe0be);
      local_8 = 1;
      local_25c = *puVar2;
      __CxxThrowException_8(&local_25c,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1001d9ba();
    }
    if (*param_6 != 0) {
      FUN_1000de35(*param_6);
    }
    local_244 = 1;
    while (((local_244 <= local_20 &&
            (local_248 = (**(code **)(*param_2 + 0x1c))(param_2,local_23c,&local_23c),
            local_248 == 0)) &&
           (local_248 = (**(code **)(*param_2 + 0x34))(param_2,local_23c,&local_18), local_248 == 0)
           )) {
      iVar1 = 0;
      if (param_5 == 1) {
        local_248 = FUN_1001d257(param_1,local_18,local_238,0xff);
        if (local_248 != 0) break;
        iVar3 = FUN_10016b00(local_238,param_4,0);
        iVar1 = local_248;
        if (iVar3 != 0) goto LAB_1001d86d;
        (**(code **)(*local_18 + 8))(local_18);
        local_18 = (int *)0x0;
      }
      else {
LAB_1001d86d:
        local_248 = iVar1;
        local_248 = FUN_1001d4a3(param_1,local_18,&DAT_10040a70,&local_14);
        if (local_248 != 0) break;
        FUN_1001eca9(local_23c,(int)local_14,local_134);
        FUN_1002dc20(local_14);
        local_14 = (LPVOID)0x0;
        local_28 = param_3;
        local_24 = local_23c;
        (**(code **)(*local_18 + 8))(local_18);
        local_18 = (int *)0x0;
        FUN_1000daac((void *)*param_6,local_240,(int)local_134);
        local_240 = local_240 + 1;
        if (local_1c < local_240) break;
      }
      local_244 = local_244 + 1;
    }
  }
LAB_1001d941:
  if (*param_6 != 0) {
    FUN_1000de5c(*param_6);
  }
  if ((local_248 != 0) && (*param_6 != 0)) {
    if ((void *)*param_6 != (void *)0x0) {
      FUN_10006d30((void *)*param_6,1);
    }
    *param_6 = 0;
  }
  FUN_1001d9e0();
  return;
}


