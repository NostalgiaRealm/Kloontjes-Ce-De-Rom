
/* ==== FUN_1002fd70 @ 1002fd70 ==== 
 * signature: undefined4 __stdcall FUN_1002fd70(int param_1, int * param_2, int * param_3, int * param_4, int * param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int param_11, undefined4 param_12)
 * body: 1002fd70-1002fef6
 */

undefined4
FUN_1002fd70(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            int param_11,undefined4 param_12)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_190 [112];
  undefined1 local_120 [112];
  undefined1 local_b0 [112];
  int local_40 [10];
  code *local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002ff18;
  *unaff_FS_OFFSET = &local_10;
  piVar1 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  FUN_1002e170(local_40,piVar1);
  local_8 = 0;
  iVar2 = *(int *)(param_1 + 4);
  FUN_1002f430((int *)(iVar2 + 0x24),(int *)(iVar2 + 0x28),*(int *)(iVar2 + 0x1c),
               (int *)(iVar2 + 0x2c),*(int *)(iVar2 + 0x20));
  FUN_10031f90(param_1);
  iVar2 = FUN_1002e550((int)param_5,(int)param_2,param_4,local_40);
  FUN_1002f5c0(local_b0,param_2,param_4);
  local_8._0_1_ = 1;
  iVar3 = FUN_1002e3c0((int)local_40);
  iVar3 = -iVar3;
  iVar4 = FUN_1002e3b0(local_40);
  FUN_1002e290(param_4,-iVar4,iVar3);
  FUN_1002f5c0(local_190,param_5,param_4);
  local_8._0_1_ = 2;
  if (param_5 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = param_5 + 1;
  }
  local_14 = param_3 + 1;
  FUN_1002e320(local_14,piVar1);
  FUN_1002f5c0(local_120,param_3,param_4);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_1002e2e0(local_14);
  if ((param_6 == 0) || (param_11 != 0)) {
    if (iVar2 == 0) goto LAB_1002febb;
    iVar2 = 2;
  }
  if (iVar2 != 0) {
    FUN_10031860((int)local_120,(int)local_b0,&local_18);
    (*local_18)(param_1,local_b0,local_120,local_190,param_7,param_12,param_8);
  }
LAB_1002febb:
  local_8._0_1_ = 2;
  FUN_1002fef7();
  local_8._0_1_ = 1;
  FUN_1002ff02();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1002ff0d();
  local_8 = 0xffffffff;
  FUN_1002ff22();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


