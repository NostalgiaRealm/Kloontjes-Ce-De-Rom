
/* ==== FUN_15f8_f98e @ 15f8:f98e ==== 
 * signature: undefined4 * __stdcall16far FUN_15f8_f98e(int param_1, int param_2, undefined2 param_3)
 * body: 15f8:f98e-15f8:faa4;15f8:faa6-15f8:faee
 */

undefined4 * __stdcall16far FUN_15f8_f98e(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 local_18;
  int local_14;
  int local_8;
  undefined4 local_6;
  
  puVar12 = (undefined4 *)0x0;
  local_6._2_2_ = 0;
  puVar2 = (undefined4 *)*(undefined4 *)(param_2 + 4);
  uVar8 = *(undefined2 *)(param_2 + 6);
  uVar4 = *(undefined4 *)puVar2;
  puVar3 = (undefined4 *)*(undefined4 *)((int)uVar4 + 10);
  puVar14 = (undefined4 *)puVar3;
  iVar15 = (int)((ulong)puVar3 >> 0x10);
  cVar6 = FUN_15f8_f7ca((int)puVar14,iVar15,param_2,param_3);
  iVar9 = local_6._2_2_;
  if ((cVar6 == '\0') || (puVar7 = (undefined4 *)FUN_1018_03bc(), *(int *)((int)*puVar7 + 4) != 0))
  goto LAB_15f8_fae4;
  uVar16 = CONCAT22(param_3,param_2);
  puVar7 = (undefined4 *)FUN_1018_03bc();
  uVar4 = *(undefined4 *)*(undefined4 *)((int)*puVar7 + 0x16);
  uVar13 = FUN_1018_03ac(*(undefined4 *)((int)uVar4 + 0x2a));
  uVar10 = (undefined2)(uVar13 >> 0x10);
  uVar8 = FUN_15f8_f650(uVar13,uVar16);
  if ((char)uVar8 == '\0') goto LAB_15f8_fae4;
  puVar12 = (undefined4 *)FUN_1018_03bc();
  uVar4 = *(undefined4 *)*(undefined4 *)((int)*puVar12 + 0x16);
  uVar4 = *(undefined4 *)*(undefined4 *)((int)uVar4 + 0x2a);
  iVar1 = *(int *)((int)uVar4 + 6);
  if (param_1 == 0) {
    local_14 = -1;
LAB_15f8_fa3b:
    local_18 = CONCAT22(local_14,local_14);
  }
  else {
    if (iVar1 <= param_1) {
      local_14 = 0;
      goto LAB_15f8_fa3b;
    }
    uVar4 = *puVar2;
    piVar5 = (int *)*(undefined4 *)((int)uVar4 + 0x12);
    iVar9 = *piVar5 + param_1 * 8;
    local_18 = *(undefined4 *)(iVar9 + 10);
    local_14 = *(int *)(iVar9 + 0xe);
  }
  puVar3 = (undefined4 *)*puVar3;
  puVar7 = (undefined4 *)puVar3;
  uVar8 = (undefined2)((ulong)puVar3 >> 0x10);
  *puVar3 = 0;
  *(undefined2 *)(puVar7 + 1) = 0;
  *(int *)((int)puVar7 + 6) = iVar1;
  local_8 = 0;
  puVar12 = puVar14;
  iVar9 = iVar15;
  if (-1 < iVar1) {
    local_6 = (int *)CONCAT22(uVar8,puVar7 + 2);
    do {
      *local_6 = local_8;
      uVar8 = (undefined2)((ulong)local_6 >> 0x10);
      piVar11 = (int *)local_6;
      *(undefined4 *)(piVar11 + 1) = local_18;
      piVar11[3] = local_14;
      local_6 = (int *)CONCAT22(uVar8,piVar11 + 4);
      local_8 = local_8 + 1;
    } while (local_8 <= iVar1);
  }
LAB_15f8_fae4:
  local_6._2_2_ = iVar9;
  return (undefined4 *)CONCAT22(local_6._2_2_,puVar12);
}


