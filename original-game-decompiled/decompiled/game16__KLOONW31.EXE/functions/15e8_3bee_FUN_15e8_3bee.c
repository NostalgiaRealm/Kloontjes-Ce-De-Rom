
/* ==== FUN_15e8_3bee @ 15e8:3bee ==== 
 * signature: int __stdcall16far FUN_15e8_3bee(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 15e8:3bee-15e8:3d7f
 */

int __stdcall16far FUN_15e8_3bee(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined4 uVar16;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  uVar13 = (undefined2)((ulong)param_2 >> 0x10);
  iVar8 = (int)param_2;
  puVar2 = (undefined2 *)*(undefined4 *)(iVar8 + 10);
  uVar14 = (undefined2)((ulong)param_3 >> 0x10);
  iVar9 = (int)param_3;
  puVar3 = (undefined2 *)*(undefined4 *)(iVar9 + 0x20);
  puVar4 = (undefined2 *)puVar3;
  if ((undefined2 *)*(undefined2 *)(iVar9 + 0x24) < puVar4) {
    iVar5 = *(int *)(iVar9 + 0x1c);
  }
  else {
    iVar5 = *(int *)(iVar9 + 0x24);
  }
  local_8 = iVar5 - (int)puVar4;
  if (*(uint *)(iVar8 + 0xe) < local_8) {
    local_8 = *(uint *)(iVar8 + 0xe);
  }
  if ((local_8 != 0) && (param_1 == -5)) {
    param_1 = 0;
  }
  *(int *)(iVar8 + 0xe) = *(int *)(iVar8 + 0xe) - local_8;
  puVar1 = (uint *)(iVar8 + 0x10);
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + local_8;
  *(int *)(iVar8 + 0x12) = *(int *)(iVar8 + 0x12) + (uint)CARRY2(uVar6,local_8);
  if (*(long *)(iVar9 + 0x28) != 0) {
    uVar16 = (*(code *)*(undefined2 *)(iVar9 + 0x28))();
    *(undefined2 *)(iVar9 + 0x2c) = (int)uVar16;
    *(undefined2 *)(iVar9 + 0x2e) = (int)((ulong)uVar16 >> 0x10);
  }
  local_6._2_2_ = (int)((ulong)puVar3 >> 0x10);
  uVar15 = (undefined2)((ulong)puVar2 >> 0x10);
  puVar11 = (undefined2 *)puVar2;
  puVar10 = puVar4;
  puVar12 = puVar11;
  for (uVar6 = local_8 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
    puVar3 = puVar12;
    puVar12 = puVar12 + 1;
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    *puVar3 = *puVar2;
  }
  for (uVar6 = (uint)((local_8 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
    puVar3 = puVar12;
    puVar12 = (undefined2 *)((int)puVar12 + 1);
    puVar2 = puVar10;
    puVar10 = (undefined2 *)((int)puVar10 + 1);
    *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
  }
  puVar11 = (undefined2 *)((int)puVar11 + local_8);
  local_c = (undefined2 *)CONCAT22(uVar15,puVar11);
  local_6 = (undefined1 *)CONCAT22(local_6._2_2_,(undefined1 *)((int)puVar4 + local_8));
  if (((undefined1 *)*(undefined2 *)(iVar9 + 0x1c) == (undefined1 *)((int)puVar4 + local_8)) &&
     (*(int *)(iVar9 + 0x1e) == local_6._2_2_)) {
    puVar2 = (undefined2 *)*(undefined4 *)(iVar9 + 0x18);
    if (*(long *)(iVar9 + 0x1c) == *(long *)(iVar9 + 0x24)) {
      *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(iVar9 + 0x18);
    }
    local_6._0_2_ = (undefined2 *)puVar2;
    uVar6 = *(int *)(iVar9 + 0x24) - (int)(undefined2 *)local_6;
    if (*(uint *)(iVar8 + 0xe) < uVar6) {
      uVar6 = *(uint *)(iVar8 + 0xe);
    }
    if ((uVar6 != 0) && (param_1 == -5)) {
      param_1 = 0;
    }
    *(int *)(iVar8 + 0xe) = *(int *)(iVar8 + 0xe) - uVar6;
    puVar1 = (uint *)(iVar8 + 0x10);
    uVar7 = *puVar1;
    *puVar1 = *puVar1 + uVar6;
    *(int *)(iVar8 + 0x12) = *(int *)(iVar8 + 0x12) + (uint)CARRY2(uVar7,uVar6);
    if (*(long *)(iVar9 + 0x28) != 0) {
      uVar16 = (*(code *)*(undefined2 *)(iVar9 + 0x28))();
      *(undefined2 *)(iVar9 + 0x2c) = (int)uVar16;
      *(undefined2 *)(iVar9 + 0x2e) = (int)((ulong)uVar16 >> 0x10);
    }
    local_6._2_2_ = (int)((ulong)puVar2 >> 0x10);
    puVar4 = (undefined2 *)local_6;
    puVar10 = puVar11;
    for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
      puVar3 = puVar10;
      puVar10 = puVar10 + 1;
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar3 = *puVar2;
    }
    for (uVar7 = (uint)((uVar6 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
      puVar3 = puVar10;
      puVar10 = (undefined2 *)((int)puVar10 + 1);
      puVar2 = puVar4;
      puVar4 = (undefined2 *)((int)puVar4 + 1);
      *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
    }
    local_c = (undefined2 *)CONCAT22(uVar15,(undefined2 *)((int)puVar11 + uVar6));
    local_6 = (undefined1 *)
              CONCAT22(local_6._2_2_,(undefined1 *)((int)(undefined2 *)local_6 + uVar6));
  }
  *(undefined4 *)(iVar8 + 10) = local_c;
  *(undefined4 *)(iVar9 + 0x20) = local_6;
  return param_1;
}


