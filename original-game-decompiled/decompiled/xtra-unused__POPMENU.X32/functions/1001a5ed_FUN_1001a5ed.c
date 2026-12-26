
/* ==== FUN_1001a5ed @ 1001a5ed ==== 
 * signature: undefined __stdcall FUN_1001a5ed(int * param_1, int param_2)
 * body: 1001a5ed-1001a7bb
 */

void FUN_1001a5ed(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_434 [4];
  undefined4 local_430;
  undefined1 local_42c [8];
  undefined1 local_424 [1028];
  int local_20;
  int local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001a7c8;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_20 = 0;
  local_14 = (int *)param_1[5];
  local_1c = 0;
  if (local_14 == (int *)0x0) {
    local_20 = FUN_10019f77((int)param_1,&local_14);
    if (local_20 != 0) goto LAB_1001a79e;
    local_1c = 1;
  }
  local_20 = 0;
  if (*param_1 == 0) {
    FUN_10006d90();
    puVar1 = FUN_10002d20(local_434,0xffffe0ba);
    local_8 = 0;
    local_430 = *puVar1;
    __CxxThrowException_8(&local_430,&DAT_1003aad0);
    local_8 = 0xffffffff;
    FUN_1001a7bc();
  }
  local_20 = (**(code **)(*(int *)*param_1 + 0x20))(*param_1,&DAT_100405d4,&local_18);
  if (local_20 == 0) {
    FUN_100165f4((int)local_424,0x100405d8,0);
    iVar2 = FUN_10002ca0(0x100405e8);
    iVar3 = FUN_10002ca0(0x100405f8);
    FUN_10016674((int)local_424,param_2,(0x400 - iVar2) - iVar3);
    FUN_10016674((int)local_424,0x100405fc,0);
    FUN_10013d75(param_1,local_42c,local_424);
    local_20 = (**(code **)(*(int *)param_1[3] + 0x14))(param_1[3],local_18,1,local_42c,0);
    (**(code **)(*(int *)*param_1 + 0x30))(*param_1,local_42c);
  }
LAB_1001a79e:
  if (local_1c != 0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  FUN_1001a7d2();
  return;
}


