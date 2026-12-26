
/* ==== FUN_10010970 @ 10010970 ==== 
 * signature: int __stdcall FUN_10010970(int param_1, int * param_2, undefined4 * param_3, int * param_4, int * param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, int param_9, int param_10, undefined4 param_11, int param_12)
 * body: 10010970-10010ee5
 */

int FUN_10010970(int param_1,int *param_2,undefined4 *param_3,int *param_4,int *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10,
                undefined4 param_11,int param_12)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  code *local_3ac;
  int local_3a8;
  int local_3a4;
  int local_3a0;
  int local_39c;
  int local_398;
  int *local_394;
  int local_390 [10];
  int local_368 [10];
  int local_340 [10];
  int local_318 [10];
  int local_2f0 [10];
  int local_2c8 [10];
  int local_2a0;
  int local_29c [27];
  undefined4 local_230 [16];
  undefined1 local_1f0 [48];
  undefined4 local_1c0 [28];
  undefined4 local_150 [28];
  undefined4 local_e0 [28];
  undefined4 local_70 [28];
  
  FUN_10011770(param_1);
  lVar9 = FUN_100117e0(param_1,param_3,param_2,(int)param_5,param_12);
  local_398 = (int)lVar9;
  if (local_398 != 0) {
    return local_398;
  }
  piVar6 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  piVar1 = (int *)0x0;
  if (param_2 != (int *)0x0) {
    piVar1 = param_2 + 1;
  }
  FUN_10011980(param_1,param_4,piVar1,piVar6,param_12);
  iVar2 = FUN_10006450((int)param_4);
  iVar3 = 0;
  if (0 < iVar2) {
    iVar3 = param_9;
  }
  if (iVar3 == 0) {
    return local_398;
  }
  piVar1 = param_2 + 1;
  local_3a4 = FUN_100063f0(piVar1);
  local_3a8 = FUN_10006400((int)piVar1);
  local_39c = FUN_10006410((int)piVar1);
  local_3a0 = FUN_10006420((int)piVar1);
  iVar3 = FUN_10006430((int)piVar1);
  iVar2 = FUN_100063f0(piVar1);
  iVar2 = (iVar3 >> 1) + iVar2;
  iVar3 = FUN_10006440((int)piVar1);
  iVar4 = FUN_10006400((int)piVar1);
  iVar4 = (iVar3 >> 1) + iVar4;
  FUN_100014f0(&local_2a0,param_2,param_4);
  piVar6 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  FUN_10006180(local_390,piVar6);
  if (param_10 != 0) {
    local_394 = param_3 + 0x10;
    piVar6 = param_5 + 1;
    if (param_5 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    FUN_10006180(local_368,piVar6);
    FUN_100063a0(local_368,(int *)((param_2 == (int *)0x0) - 1 & (uint)piVar1));
    FUN_10006810(local_390,local_368,local_394);
    FUN_10006360(local_390,local_368);
    iVar3 = FUN_10006450((int)local_390);
    if (iVar3 == 0) {
      FUN_10006210();
      goto LAB_10010ec0;
    }
    FUN_10006210();
  }
  FUN_100014f0(local_230,param_5,local_390);
  if (param_5 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = param_5 + 1;
  }
  FUN_100062b0(local_1f0,piVar6);
  FUN_10006120(local_2c8,local_3a4,local_3a8,iVar2,iVar4,0);
  FUN_10006120(local_2f0,iVar2,local_3a8,local_39c,iVar4,0);
  FUN_10006120(local_318,local_3a4,iVar4,iVar2,local_3a0,0);
  FUN_10006120(local_340,iVar2,iVar4,local_39c,local_3a0,0);
  FUN_10006810(local_2c8,local_2c8,local_29c);
  FUN_10006810(local_2f0,local_2f0,local_29c);
  FUN_10006810(local_318,local_318,local_29c);
  FUN_10006810(local_340,local_340,local_29c);
  FUN_100014f0(local_70,&local_2a0,local_2c8);
  FUN_100014f0(local_e0,&local_2a0,local_2f0);
  FUN_100014f0(local_150,&local_2a0,local_318);
  FUN_100014f0(local_1c0,&local_2a0,local_340);
  iVar3 = *(int *)(param_1 + 4);
  uVar8 = (uint)(0x100 < *(int *)(iVar3 + 0x58));
  uVar7 = (uint)(0x100 < *(int *)(iVar3 + 0x5c));
  if (*(int *)(iVar3 + 0x3c) == 0) {
    uVar5 = (uint)(*(int *)(iVar3 + 0x38) == 1);
  }
  else {
    uVar5 = 1;
    *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + -1;
  }
  FUN_10011bf0((int)param_3,(int)param_2,uVar5,&local_3ac);
  iVar3 = FUN_10006450((int)local_2c8);
  if (iVar3 != 0) {
    (*local_3ac)(param_1,param_3,local_230,local_70,iVar2,iVar4,uVar8,uVar7,param_7,param_8,param_12
                );
  }
  uVar8 = ~uVar8 + 2;
  iVar3 = FUN_10006450((int)local_2f0);
  if (iVar3 != 0) {
    (*local_3ac)(param_1,param_3,local_230,local_e0,iVar2,iVar4,uVar8,uVar7,param_7,param_8,param_12
                );
  }
  uVar8 = ~uVar8 + 2;
  iVar3 = FUN_10006450((int)local_318);
  if (iVar3 != 0) {
    (*local_3ac)(param_1,param_3,local_230,local_150,iVar2,iVar4,uVar8,~uVar7 + 2,param_7,param_8,
                 param_12);
  }
  iVar3 = FUN_10006450((int)local_340);
  if (iVar3 != 0) {
    (*local_3ac)(param_1,param_3,local_230,local_1c0,iVar2,iVar4,~uVar8 + 2,~uVar7 + 2,param_7,
                 param_8,param_12);
  }
  FUN_100015c0(local_1c0);
  FUN_100015c0(local_150);
  FUN_100015c0(local_e0);
  FUN_100015c0(local_70);
  FUN_10006210();
  FUN_10006210();
  FUN_10006210();
  FUN_10006210();
  FUN_100015c0(local_230);
LAB_10010ec0:
  FUN_10006210();
  FUN_100015c0(&local_2a0);
  return local_398;
}


