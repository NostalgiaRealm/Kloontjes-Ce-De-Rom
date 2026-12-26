
/* ==== FUN_15c0_1aea @ 15c0:1aea ==== 
 * signature: undefined __stdcall16far FUN_15c0_1aea(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 15c0:1aea-15c0:1c4f
 */

void __stdcall16far FUN_15c0_1aea(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  byte *pbVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  uint *puVar10;
  undefined4 local_6;
  
  iVar5 = (int)param_3;
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  if ((*(char *)((int)param_1[4] + 0x5f31) != '\0') &&
     (bVar3 = FUN_1050_1830(5,*(ulong *)(iVar5 + 0x20)), bVar3)) {
    pbVar1 = (byte *)((int)*param_1 + 1);
    *pbVar1 = *pbVar1 | 0x40;
  }
  puVar10 = FUN_15c0_1728((undefined4 *)CONCAT22(param_2,param_1));
  bVar3 = FUN_1050_1830(7,(long)(int)*(char *)((int)*param_1 + 1));
  if (bVar3) {
    uVar9 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar6 = (int)*param_1;
    local_6 = CONCAT22(*(undefined2 *)(iVar6 + 0x10),*(undefined2 *)(iVar6 + 0x12));
  }
  else {
    uVar4 = FUN_1010_04a8((uint *)CONCAT22(uVar8,(uint *)(iVar5 + 0x18)));
    if ((char)uVar4 == '\0') {
      local_6 = CONCAT22(*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x18),
                         *(int *)(iVar5 + 0x1e) - *(int *)(iVar5 + 0x1a));
    }
    else {
      local_6 = 0xa0;
    }
    if (((((int)((ulong)puVar10 >> 0x10) != 0 || (uint *)puVar10 != (uint *)0x0) &&
         (**(int **)puVar10 == 0)) && (*(char *)((int)*(undefined4 *)puVar10 + 9) != '\0')) &&
       (*(char *)((int)*(undefined4 *)puVar10 + 10) != '\0')) {
      iVar6 = FUN_14b0_06d6();
      goto LAB_15c0_1b5d;
    }
  }
  iVar6 = 0;
LAB_15c0_1b5d:
  *(int *)((int)param_1[2] + 2) = -((int)local_6 / 2 - *(int *)((int)*param_1 + 0xe));
  *(int *)param_1[2] = -(local_6._2_2_ / 2 - *(int *)((int)*param_1 + 0xc));
  uVar9 = (undefined2)((ulong)param_1[2] >> 0x10);
  iVar7 = (int)param_1[2];
  *(int *)(iVar7 + 6) = *(int *)(iVar7 + 2) + (int)local_6;
  bVar3 = FUN_1050_1830(9,*(ulong *)(iVar5 + 0x20));
  if (bVar3) {
    local_6._2_2_ = 0;
  }
  piVar2 = (int *)param_1[2];
  ((int *)piVar2)[2] = iVar6 + *piVar2 + local_6._2_2_;
  return;
}


