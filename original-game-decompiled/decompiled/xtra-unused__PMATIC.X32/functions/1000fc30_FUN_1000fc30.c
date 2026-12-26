
/* ==== FUN_1000fc30 @ 1000fc30 ==== 
 * signature: int * __thiscall FUN_1000fc30(void * this, int param_1, int param_2, byte * param_3, undefined4 param_4)
 * body: 1000fc30-1000fd9a
 */

int * __thiscall FUN_1000fc30(void *this,int param_1,int param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000fd9b;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_1000aba0(this,param_4);
  local_8 = 0;
  piVar6 = local_14 + 5;
  *local_14 = (int)&PTR_FUN_100303c0;
  FUN_10005e90(&local_20,&local_18,&local_1c);
  uVar5 = 0xffffffff;
  pbVar7 = param_3;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
  } while (bVar1 != 0);
  FUN_10005de0(*(void **)(*piVar6 + 8),&local_28,(LPCSTR)param_3,~uVar5 - 1);
  iVar2 = *(int *)(*(int *)(*piVar6 + 8) + 0x30);
  if (iVar2 == 1) {
    local_8c = param_2 - local_18;
    local_90 = param_1 - local_28;
    local_88 = local_28 + (param_1 - local_28);
    piVar6 = &local_90;
    local_84 = local_24 + (param_2 - local_18);
  }
  else if (iVar2 == 2) {
    local_7c = param_2 - local_18;
    local_80 = param_1 - local_28 / 2;
    piVar6 = &local_80;
    local_74 = (param_2 - local_18) + local_24;
    local_78 = local_80 + local_28;
  }
  else {
    local_a0 = param_1;
    local_9c = param_2 - local_18;
    local_98 = local_28 + param_1;
    piVar6 = &local_a0;
    local_94 = local_24 + (param_2 - local_18);
  }
  iVar2 = piVar6[1];
  iVar3 = piVar6[2];
  local_14[1] = *piVar6;
  iVar4 = piVar6[3];
  local_14[2] = iVar2;
  local_14[3] = iVar3;
  local_14[4] = iVar4;
  FUN_1000fe20(local_14);
  FUN_10010320(local_14,param_3);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


