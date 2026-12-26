
/* ==== FUN_10010ef0 @ 10010ef0 ==== 
 * signature: int __stdcall FUN_10010ef0(int param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int param_10, int param_11, int param_12)
 * body: 10010ef0-1001127f
 */

int FUN_10010ef0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6,
                undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10,int param_11,
                int param_12)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  longlong lVar9;
  code *local_2d4;
  int local_2d0 [10];
  int local_2a8 [10];
  int local_280 [10];
  int local_258 [10];
  undefined4 local_230 [16];
  undefined1 local_1f0 [48];
  undefined4 local_1c0 [28];
  undefined4 local_150 [28];
  undefined4 local_e0 [28];
  undefined4 local_70 [28];
  
  FUN_10011770(param_1);
  lVar9 = FUN_100117e0(param_1,param_4,param_2,(int)param_5,param_12);
  if ((int)lVar9 != 0) {
    return (int)lVar9;
  }
  piVar7 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  piVar1 = param_2 + 1;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  FUN_10011980(param_1,param_6,piVar1,piVar7,param_12);
  iVar2 = FUN_10006450((int)param_6);
  iVar3 = 0;
  if (0 < iVar2) {
    iVar3 = param_10;
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_10006430((int)(param_2 + 1));
  iVar2 = FUN_100063f0(param_2 + 1);
  iVar4 = FUN_10006440((int)(param_2 + 1));
  iVar5 = FUN_10006400((int)(param_2 + 1));
  FUN_100014f0(local_1c0,param_2,param_6);
  piVar7 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  FUN_10006180(local_2d0,piVar7);
  if (param_11 != 0) {
    piVar7 = param_5 + 1;
    if (param_5 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    FUN_10006180(local_2a8,piVar7);
    FUN_100063a0(local_2a8,(int *)((param_2 == (int *)0x0) - 1 & (uint)(param_2 + 1)));
    FUN_10006810(local_2d0,local_2a8,param_4 + 0x10);
    FUN_10006360(local_2d0,local_2a8);
    iVar6 = FUN_10006450((int)local_2d0);
    if (iVar6 == 0) {
      FUN_10006210();
      goto LAB_1001125a;
    }
    FUN_100063a0(param_3 + 1,(int *)((param_2 == (int *)0x0) - 1 & (uint)(param_2 + 1)));
    FUN_10006180(local_280,(int *)((param_3 == (int *)0x0) - 1 & (uint)(param_3 + 1)));
    FUN_10006810(local_280,local_280,param_4 + 0x10);
    FUN_10017510(param_3,local_280);
    FUN_10006180(local_258,*(int **)(param_12 + 0x2c));
    FUN_100014f0(local_150,param_3,local_258);
    FUN_10017510(local_150,param_6);
    FUN_10006340(param_3 + 1);
    FUN_100015c0(local_150);
    FUN_10006210();
    FUN_10006210();
    FUN_10006210();
  }
  FUN_100014f0(local_230,param_5,local_2d0);
  if (param_5 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = param_5 + 1;
  }
  FUN_100062b0(local_1f0,piVar7);
  FUN_100014f0(local_70,param_4,local_2d0);
  FUN_10006360(param_6,(int *)((param_2 == (int *)0x0) - 1 & (uint)(param_2 + 1)));
  FUN_100014f0(local_e0,param_3,param_6);
  iVar6 = *(int *)(param_1 + 4);
  if (*(int *)(iVar6 + 0x3c) == 0) {
    uVar8 = (uint)(*(int *)(iVar6 + 0x38) == 1);
  }
  else {
    uVar8 = 1;
    *(int *)(iVar6 + 0x3c) = *(int *)(iVar6 + 0x3c) + -1;
  }
  FUN_100156f0((int)param_4,(int)param_2,uVar8,&local_2d4);
  (*local_2d4)(param_1,local_70,local_230,local_1c0,local_e0,iVar2 + (iVar3 >> 1),
               iVar5 + (iVar4 >> 1),param_8,param_9,param_12);
  FUN_100015c0(local_e0);
  FUN_100015c0(local_70);
  FUN_100015c0(local_230);
LAB_1001125a:
  FUN_10006210();
  FUN_100015c0(local_1c0);
  return 0;
}


