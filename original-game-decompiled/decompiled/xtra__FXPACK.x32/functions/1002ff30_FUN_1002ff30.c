
/* ==== FUN_1002ff30 @ 1002ff30 ==== 
 * signature: undefined4 __stdcall FUN_1002ff30(int param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12)
 * body: 1002ff30-100300ec
 */

undefined4
FUN_1002ff30(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_200 [112];
  undefined1 local_190 [112];
  undefined1 local_120 [112];
  undefined1 local_b0 [4];
  undefined1 local_ac [108];
  int local_40 [10];
  code *local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10030119;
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
  iVar2 = FUN_1002e550((int)param_5,(int)param_2,param_6,local_40);
  FUN_1002f5c0(local_120,param_2,param_6);
  piVar1 = param_2 + 1;
  local_8._0_1_ = 1;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  local_14 = param_3 + 1;
  FUN_1002e320(local_14,piVar1);
  FUN_1002f5c0(local_b0,param_3,param_6);
  local_8._0_1_ = 2;
  FUN_1002e300(local_ac,(int *)((param_3 == (int *)0x0) - 1 & (uint)local_14));
  FUN_1002e2e0(local_14);
  FUN_1002e300(param_6,local_40);
  FUN_1002f5c0(local_190,param_5,param_6);
  local_8._0_1_ = 3;
  if (param_5 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = param_5 + 1;
  }
  local_14 = param_4 + 1;
  FUN_1002e320(local_14,piVar1);
  FUN_1002f5c0(local_200,param_4,param_6);
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_1002e2e0(local_14);
  if (iVar2 != 0) {
    FUN_10031cd0((int)param_4,(int)param_2,&local_18);
    (*local_18)(param_1,local_120,local_b0,local_200,local_190,param_8,param_12,param_9);
  }
  local_8._0_1_ = 3;
  FUN_100300ed();
  local_8._0_1_ = 2;
  FUN_100300f8();
  local_8._0_1_ = 1;
  FUN_10030103();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1003010e();
  local_8 = 0xffffffff;
  FUN_10030123();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


