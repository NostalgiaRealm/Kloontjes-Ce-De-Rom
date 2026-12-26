
/* ==== FUN_004e90a9 @ 004e90a9 ==== 
 * signature: uint * __stdcall FUN_004e90a9(undefined4 param_1, int param_2, undefined2 * param_3)
 * body: 004e90a9-004e9294
 */

uint * FUN_004e90a9(undefined4 param_1,int param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 unaff_EBP;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  uint uVar8;
  int **ppiVar9;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  undefined2 local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  puVar4 = (uint *)0x0;
  iVar5 = 0;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  uVar1 = FUN_0041f7c6(param_1,&local_6);
  if ((char)uVar1 == '\0') {
    iVar5 = -0x7ffbfffe;
  }
  if (iVar5 == 0) {
    uVar8 = 1;
    uVar2 = FUN_004e8e81(param_1);
    puVar4 = (uint *)FUN_00502f4f(uVar2,uVar8);
  }
  if (puVar4 == (uint *)0x0) {
    iVar5 = -0x7ffbfffe;
  }
  if (iVar5 == 0) {
    ppiVar9 = &local_10;
    puVar7 = &DAT_005240f8;
    piVar6 = (int *)&DAT_00524028;
    piVar3 = (int *)FUN_0044eb11();
    iVar5 = FUN_00505750(piVar3,piVar6,puVar7,(int *)ppiVar9);
    if (iVar5 == 0) {
      iVar5 = FUN_004af96b(param_1,(int *)&local_18,(int *)0x0,(undefined4 *)0x0);
      goto LAB_004e9131;
    }
LAB_004e9135:
    iVar5 = FUN_004afbaf(param_1,(int *)&local_18,(int *)0x0);
    if (iVar5 == 0) goto LAB_004e9149;
LAB_004e917c:
    if (iVar5 != 0) goto LAB_004e91ae;
    iVar5 = (**(code **)(*local_10 + 0x10))(local_10,puVar4,0,0,1,1,&local_20);
  }
  else {
LAB_004e9131:
    if (iVar5 != 0) goto LAB_004e9135;
LAB_004e9149:
    iVar5 = FUN_004b16d2(local_18,1,&DAT_00523a28,&local_1c,(undefined1 *)0x0);
    if (iVar5 == 0) {
      iVar5 = FUN_004b1873(1,&DAT_00523a28,local_1c,&local_14,param_2);
      goto LAB_004e917c;
    }
  }
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*local_14 + 0x30))(local_14,local_20);
  }
LAB_004e91ae:
  if (param_3 != (undefined2 *)0x0) {
    if (iVar5 == 0) {
      ppiVar9 = &local_c;
      puVar7 = &DAT_00524088;
      piVar6 = (int *)&DAT_00524028;
      piVar3 = (int *)FUN_0044eb11();
      iVar5 = FUN_00505750(piVar3,piVar6,puVar7,(int *)ppiVar9);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(*local_c + 0xc))(local_c,param_2,&local_8);
      }
    }
    if (iVar5 == 0) {
      *(undefined4 *)(param_3 + 2) = 0;
      *param_3 = local_8;
      *(undefined4 *)(param_3 + 8) = 0;
      *(undefined4 *)(param_3 + 4) = 1;
      *(undefined4 *)(param_3 + 6) = 0xffffffff;
    }
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  FUN_0041f71c(param_1,local_6);
  if (iVar5 != 0) {
    FUN_00502f5f(puVar4);
    puVar4 = (uint *)0x0;
  }
  return puVar4;
}


