
/* ==== FUN_0048cb28 @ 0048cb28 ==== 
 * signature: undefined __stdcall FUN_0048cb28(void)
 * body: 0048cb28-0048cc5b
 */

void FUN_0048cb28(void)

{
  short sVar1;
  bool bVar2;
  undefined2 uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint local_14;
  int *local_10;
  undefined4 local_c;
  short local_6;
  
  sVar1 = (short)DAT_00534982;
  if ((short)DAT_00534982 < 1) {
    FUN_004816f0(0x19);
    return;
  }
  puVar4 = (uint *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_14 = *puVar4;
  local_10 = (int *)puVar4[1];
  bVar2 = FUN_0048183e(&local_14,&local_6);
  if (!bVar2) {
    return;
  }
  if (sVar1 < 2) {
    local_c = 0x10000;
    FUN_00492821((short *)&local_c);
    uVar3 = FUN_00491ae7(&local_c);
    local_c = CONCAT22(uVar3,(short)local_c);
  }
  else {
    iVar6 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
    local_14 = *(uint *)(iVar6 + 8);
    local_10 = *(int **)(iVar6 + 0xc);
    if (local_14 != 6) {
LAB_0048cc4a:
      FUN_004816b1(0x13);
      return;
    }
    piVar5 = (int *)*local_10;
    if ((undefined **)*piVar5 == &PTR_FUN_00529510) {
      local_c = CONCAT22(1,(short)piVar5[2]);
      FUN_00492821((short *)&local_c);
      uVar3 = FUN_00491ae7(&local_c);
      local_c = CONCAT22(uVar3,(short)local_c);
    }
    else {
      if ((undefined **)*piVar5 != &PTR_FUN_00529480) goto LAB_0048cc4a;
      local_c = piVar5[2];
    }
  }
  piVar5 = (int *)FUN_0049280a(&local_c,(int)local_6);
  if (piVar5 == (int *)0x0) {
    FUN_0048be88(&local_c,&local_14);
  }
  else {
    local_14 = 4;
    local_10 = piVar5;
  }
  FUN_00482f0c((int *)&local_14);
  return;
}


