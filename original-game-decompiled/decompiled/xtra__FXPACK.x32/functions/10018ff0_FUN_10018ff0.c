
/* ==== FUN_10018ff0 @ 10018ff0 ==== 
 * signature: int __stdcall FUN_10018ff0(int param_1, int param_2, int param_3, int * param_4, int param_5, undefined4 param_6)
 * body: 10018ff0-1001920d
 */

int FUN_10018ff0(int param_1,int param_2,int param_3,int *param_4,int param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar4;
  undefined4 local_90 [10];
  undefined4 local_68 [10];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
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
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10019216;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  piVar1 = *(int **)(param_5 + 4);
  if (param_2 < (int)param_4 + 1) {
    iVar2 = *(int *)(param_1 + 4);
    lVar4 = FUN_1002f350();
    piVar3 = (int *)(*(int *)(iVar2 + 0x50) + (int)lVar4 & 0xff);
    if (*(int *)(*(int *)(param_1 + 4) + 0x868) != 0) {
      piVar3 = (int *)-(int)piVar3;
    }
  }
  else {
    piVar3 = FUN_1002ea70(*(int *)(*(int *)(param_1 + 4) + 0x884),param_4,param_3,piVar1);
    if (local_14 != 0) goto LAB_10019051;
  }
  if (param_2 < (int)param_4 + 2) {
    iVar2 = *(int *)(param_1 + 4);
    local_28 = *(int *)(iVar2 + 0x890) - *(int *)(iVar2 + 0x888);
    local_18 = *(int *)(iVar2 + 0x8a0) - *(int *)(iVar2 + 0x898);
    local_1c = *(int *)(iVar2 + 0x894) - *(int *)(iVar2 + 0x88c);
    local_20 = local_1c >> 1;
    local_2c = ((*(int *)(iVar2 + 0x8a4) - *(int *)(iVar2 + 0x89c) >> 1) - local_20) +
               *(int *)(iVar2 + 0x89c);
    local_24 = local_1c + local_2c;
    local_30 = ((local_18 >> 1) - (local_28 >> 1)) + *(int *)(iVar2 + 0x898);
    local_28 = local_28 + local_30;
  }
  else {
    local_14 = (**(code **)(*piVar1 + 0x54))(piVar1,param_3 + (int)param_4 * 8 + 8,&local_30);
    if (local_14 != 0) {
      local_14 = -0x7ffbf822;
      goto LAB_10019051;
    }
  }
  if ((int)param_4 + 2 < param_2) {
    local_14 = -0x7ffbf81b;
  }
  else {
    FUN_1002e110(local_90,local_2c,local_30,local_24,local_28,0);
    local_8 = 0;
    FUN_1002e110(local_68,0,0,0,0,0);
    local_8._0_1_ = 1;
    FUN_10019440(param_1,(int)piVar3,local_90,local_68,unaff_EDI);
    local_3c = FUN_1002e3b0(local_68);
    local_40 = FUN_1002e3c0((int)local_68);
    local_34 = FUN_1002e3d0((int)local_68);
    local_38 = FUN_1002e3e0((int)local_68);
    (**(code **)(*piVar1 + 0x70))(piVar1,&local_40,param_6);
    local_8 = (uint)local_8._1_3_ << 8;
    local_18 = local_14;
    FUN_1001920e();
    local_8 = 0xffffffff;
    FUN_10019220();
    local_14 = local_18;
  }
LAB_10019051:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


