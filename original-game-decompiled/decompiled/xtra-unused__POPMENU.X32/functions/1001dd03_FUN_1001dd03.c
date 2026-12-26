
/* ==== FUN_1001dd03 @ 1001dd03 ==== 
 * signature: undefined __stdcall FUN_1001dd03(undefined4 * param_1, int param_2, int * param_3, int * param_4)
 * body: 1001dd03-1001df57
 */

void FUN_1001dd03(undefined4 *param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined1 local_2c [8];
  int local_24;
  int *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001df61;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_44 = 0;
  local_14 = param_3;
  local_30 = 0;
  local_34 = 0;
  local_3c = 0;
  *param_4 = 0;
  if ((param_2 == 0) && (param_3 == (int *)0x0)) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_50,0xffffe0ba);
    local_8 = 0;
    local_4c = *puVar1;
    __CxxThrowException_8(&local_4c,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1001df58();
  }
  if (local_14 == (int *)0x0) {
    local_44 = FUN_1001c70f((int)param_1,param_2,&local_14);
    if (local_44 != 0) goto LAB_1001df1a;
    local_30 = 1;
    local_44 = 0;
  }
  local_44 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,&DAT_10040ac8,&local_40);
  if ((((local_44 == 0) &&
       (local_44 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,s_moaHandle_10040ad0,&local_38),
       local_44 == 0)) &&
      (local_44 = (**(code **)(*(int *)param_1[4] + 0x14))
                            (param_1[4],local_40,local_38,0,0,0,local_2c), local_44 == 0)) &&
     (local_44 = (**(code **)(*local_14 + 0x14))(local_14,local_2c), local_44 == 0)) {
    local_34 = local_24;
    local_48 = (**(code **)(*(int *)param_1[1] + 0x18))(param_1[1],local_24);
    iVar2 = FUN_1002e070(local_48 + 1);
    *param_4 = iVar2;
    local_3c = (**(code **)(*(int *)param_1[1] + 0x20))(param_1[1],local_34);
    FUN_10016527(*param_4,local_3c,local_48,1);
    (**(code **)(*(int *)param_1[1] + 0x24))(param_1[1],local_34);
  }
LAB_1001df1a:
  if (local_34 != 0) {
    (**(code **)(*(int *)param_1[1] + 0x14))(param_1[1],local_34);
  }
  if (local_30 != 0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  FUN_1001df6b();
  return;
}


