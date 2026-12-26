
/* ==== FUN_10019230 @ 10019230 ==== 
 * signature: int __stdcall FUN_10019230(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6)
 * body: 10019230-10019425
 */

int FUN_10019230(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar5;
  undefined4 local_64 [10];
  int local_3c [2];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001942e;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  piVar1 = *(int **)(param_5 + 4);
  if ((param_2 < param_4 + 1) ||
     (local_14 = (**(code **)(*piVar1 + 0x50))(piVar1,param_3 + param_4 * 8,local_3c), local_14 != 0
     )) {
    local_14 = -0x7ffbf823;
  }
  else {
    if (param_2 < param_4 + 2) {
      iVar2 = *(int *)(param_1 + 4);
      lVar5 = FUN_1002f350();
      piVar3 = (int *)(*(int *)(iVar2 + 0x50) + (int)lVar5 & 0xff);
      if (*(int *)(*(int *)(param_1 + 4) + 0x868) != 0) {
        piVar3 = (int *)-(int)piVar3;
      }
    }
    else {
      piVar3 = FUN_1002ea70(*(int *)(*(int *)(param_1 + 4) + 0x884),(int *)(param_4 + 1),param_3,
                            piVar1);
      if (local_14 != 0) goto LAB_1001926b;
    }
    if (param_2 < param_4 + 3) {
      iVar2 = *(int *)(param_1 + 4);
      local_1c = *(int *)(iVar2 + 0x8a0) - *(int *)(iVar2 + 0x898);
      local_20 = *(int *)(iVar2 + 0x894) - *(int *)(iVar2 + 0x88c);
      local_18 = *(int *)(iVar2 + 0x890) - *(int *)(iVar2 + 0x888);
      local_24 = local_20 >> 1;
      local_30 = ((*(int *)(iVar2 + 0x8a4) - *(int *)(iVar2 + 0x89c) >> 1) - local_24) +
                 *(int *)(iVar2 + 0x89c);
      local_28 = local_20 + local_30;
      local_34 = ((local_1c >> 1) - (local_18 >> 1)) + *(int *)(iVar2 + 0x898);
      local_2c = local_34 + local_18;
    }
    else {
      local_14 = (**(code **)(*piVar1 + 0x54))(piVar1,param_3 + 0x10 + param_4 * 8,&local_34);
      if (local_14 != 0) {
        local_14 = -0x7ffbf822;
        goto LAB_1001926b;
      }
    }
    if (param_4 + 3 < param_2) {
      local_14 = -0x7ffbf81b;
    }
    else {
      FUN_1002e110(local_64,local_30,local_34,local_28,local_2c,0);
      local_8 = 0;
      uVar4 = FUN_100196a0(param_1,piVar3,local_64,local_3c);
      (**(code **)(*piVar1 + 0x58))(piVar1,uVar4,param_6);
      local_8 = 0xffffffff;
      local_18 = local_14;
      FUN_10019426();
      local_14 = local_18;
    }
  }
LAB_1001926b:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


