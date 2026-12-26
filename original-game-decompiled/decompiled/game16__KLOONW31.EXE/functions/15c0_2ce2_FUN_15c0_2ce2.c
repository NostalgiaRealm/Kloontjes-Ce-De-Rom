
/* ==== FUN_15c0_2ce2 @ 15c0:2ce2 ==== 
 * signature: undefined __stdcall16far FUN_15c0_2ce2(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 15c0:2ce2-15c0:305c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15c0_2ce2(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 unaff_SS;
  bool bVar18;
  undefined4 uStackY_46;
  undefined2 uStackY_42;
  undefined2 uStackY_40;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 *local_e;
  undefined4 local_a;
  long local_6;
  
  puVar11 = (undefined4 *)param_1;
  if ((((_DAT_1628_0012 == (undefined4 *)0x0) ||
       (*(int *)(puVar11 + 6) != *(int *)((undefined4 *)_DAT_1628_0012 + 6))) ||
      (*(int *)((int)*param_1 + 4) != *(int *)((int)*_DAT_1628_0012 + 4))) ||
     (*(int *)((int)*param_1 + 6) != *(int *)((int)*_DAT_1628_0012 + 6))) {
    local_e = _DAT_1628_0012;
    _DAT_1628_0012 = param_1;
    local_a = *param_1;
    local_6 = puVar11[4];
    if ((local_6 != 0) && (*(int *)(puVar11 + 6) < 0x80)) {
      uVar6 = 1;
      uVar10 = 0;
      for (bVar9 = *(byte *)(puVar11 + 6) & 0x1f; bVar9 != 0; bVar9 = bVar9 - 1) {
        bVar18 = CARRY2(uVar6,uVar6);
        uVar6 = uVar6 * 2;
        uVar10 = uVar10 * 2 + (uint)bVar18;
      }
      iVar12 = (int)(*(uint *)(puVar11 + 6) & 0xffe7) >> 3;
      uVar15 = (undefined2)((ulong)local_6 >> 0x10);
      puVar1 = (uint *)((int)local_6 + iVar12 + 0x511e);
      *puVar1 = *puVar1 | uVar6;
      puVar1 = (uint *)((int)local_6 + iVar12 + 0x5120);
      *puVar1 = *puVar1 | uVar10;
    }
    bVar18 = FUN_1050_1830(7,(long)(int)*(char *)((int)local_a + 1));
    iVar12 = (int)local_a;
    uVar15 = (undefined2)((ulong)local_a >> 0x10);
    if (bVar18) {
      local_12 = *(undefined4 *)(iVar12 + 0x10);
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(puVar11 + 3) + 0x18);
      uVar4 = *(undefined4 *)(*(int *)(puVar11 + 3) + 0x1c);
      local_20 = (int)((ulong)uVar4 >> 0x10);
      local_24 = (int)((ulong)uVar3 >> 0x10);
      local_22 = (int)uVar4;
      local_26 = (int)uVar3;
      local_12 = CONCAT22(local_20 - local_24,local_22 - local_26);
    }
    iVar7 = local_12._2_2_ / 2;
    iVar8 = (int)local_12 / 2;
    uStackY_40 = 0x1050;
    uStackY_42 = 0x2e31;
    FUN_1010_0bd8(iVar8 + ((byte)local_12 & 1) + *(int *)(iVar12 + 0xc),
                  (local_12._2_1_ & 1) + *(int *)(iVar12 + 0xe) + iVar7,
                  -(iVar8 - *(int *)(iVar12 + 0xc)),-(iVar7 - *(int *)(iVar12 + 0xe)),
                  (undefined2 *)(undefined2 *)puVar11[2],(int)((ulong)puVar11[2] >> 0x10));
    uVar15 = (undefined2)((ulong)param_3 >> 0x10);
    iVar7 = (int)param_3;
    puVar14 = (undefined4 *)(iVar7 + 0x512e);
    puVar13 = (undefined4 *)0xe970;
    for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar5 = puVar14;
      puVar14 = puVar14 + 1;
      puVar2 = puVar13;
      puVar13 = puVar13 + 1;
      *puVar5 = *puVar2;
    }
    puVar14 = (undefined4 *)(iVar7 + 0x513e);
    puVar13 = (undefined4 *)0xe970;
    for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar5 = puVar14;
      puVar14 = puVar14 + 1;
      puVar2 = puVar13;
      puVar13 = puVar13 + 1;
      *puVar5 = *puVar2;
    }
    local_1e = **(undefined4 **)(puVar11 + 2);
    local_1a = (*(undefined4 **)(puVar11 + 2))[1];
    local_16 = *(undefined4 *)((int)*param_1 + 0xc);
    *(undefined1 *)(iVar7 + 0x5f30) = 1;
    uVar3 = *(undefined4 *)((int)param_2 + 0x18);
    uVar4 = *(undefined4 *)((int)param_2 + 0x1c);
    *(undefined4 *)(iVar7 + 0x510e) = uVar3;
    *(undefined4 *)(iVar7 + 0x5112) = uVar4;
    uVar17 = 0x1050;
    bVar18 = FUN_1050_1830(1,*(ulong *)((int)param_2 + 0x20));
    if (!bVar18) {
      local_28 = (int)((ulong)uVar4 >> 0x10);
      local_2c = (int)((ulong)uVar3 >> 0x10);
      local_2a = (int)uVar4;
      local_2e = (int)uVar3;
      local_a = CONCAT22(local_28 - local_2c,local_2a - local_2e);
      local_1a = CONCAT22((local_28 - local_2c) + local_1e._2_2_,
                          (local_2a - local_2e) + (uint)local_1e);
      uVar17 = 0x1050;
      bVar18 = FUN_1050_1830(0,*(ulong *)((int)param_2 + 0x20));
      if (bVar18) {
        uVar17 = 0x1018;
        FUN_1018_00f6(-(uint)local_1e - ((int)local_a / 2 - (int)local_16),
                      -local_1e._2_2_ - (local_a._2_2_ / 2 - local_16._2_2_),
                      (int *)CONCAT22(unaff_SS,&local_1e));
      }
    }
    if (local_6 != 0) {
      uVar16 = (undefined2)((ulong)local_6 >> 0x10);
      iVar12 = (int)local_6;
      if (*(char *)(iVar12 + 0x5f30) != '\0') {
        uStackY_42 = 0x2f58;
        uStackY_40 = uVar17;
        FUN_10b0_0a70((int *)CONCAT22(uVar16,(int *)(iVar12 + 0x5116)),(uint *)(iVar12 + 0x510e),
                      uVar16,(uint *)&local_1e,unaff_SS);
      }
    }
    *(undefined4 *)(iVar7 + 0x5116) = local_1e;
    *(undefined4 *)(iVar7 + 0x511a) = local_1a;
    puVar13 = &uStackY_46;
    puVar14 = (undefined4 *)0xe970;
    for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar5 = puVar13;
      puVar13 = puVar13 + 1;
      puVar2 = puVar14;
      puVar14 = puVar14 + 1;
      *puVar5 = *puVar2;
    }
    FUN_1020_05e0();
    if (local_6 != 0) {
      iVar12 = (int)local_6;
      uVar17 = (undefined2)((ulong)local_6 >> 0x10);
      if ((((*(long *)(iVar7 + 0x544a) != 0) || (*(long *)(iVar7 + 0x544e) != 0)) ||
          ((*(long *)(iVar7 + 0x5452) != 0 || (*(long *)(iVar7 + 0x5456) != 0)))) &&
         (*(int *)(puVar11 + 6) < 0x80)) {
        uVar6 = 1;
        uVar10 = 0;
        for (bVar9 = *(byte *)(puVar11 + 6) & 0x1f; bVar9 != 0; bVar9 = bVar9 - 1) {
          bVar18 = CARRY2(uVar6,uVar6);
          uVar6 = uVar6 * 2;
          uVar10 = uVar10 * 2 + (uint)bVar18;
        }
        iVar8 = (int)(*(uint *)(puVar11 + 6) & 0xffe7) >> 3;
        puVar1 = (uint *)(iVar12 + iVar8 + 0x544a);
        *puVar1 = *puVar1 | uVar6;
        puVar1 = (uint *)(iVar12 + iVar8 + 0x544c);
        *puVar1 = *puVar1 | uVar10;
      }
      if (((((*(long *)(iVar7 + 0x54da) != 0) || (*(long *)(iVar7 + 0x54de) != 0)) ||
           (*(long *)(iVar7 + 0x54e2) != 0)) || (*(long *)(iVar7 + 0x54e6) != 0)) &&
         (*(int *)(puVar11 + 6) < 0x80)) {
        uVar6 = 1;
        uVar10 = 0;
        for (bVar9 = *(byte *)(puVar11 + 6) & 0x1f; bVar9 != 0; bVar9 = bVar9 - 1) {
          bVar18 = CARRY2(uVar6,uVar6);
          uVar6 = uVar6 * 2;
          uVar10 = uVar10 * 2 + (uint)bVar18;
        }
        iVar7 = (int)(*(uint *)(puVar11 + 6) & 0xffe7) >> 3;
        puVar1 = (uint *)(iVar12 + iVar7 + 0x54da);
        *puVar1 = *puVar1 | uVar6;
        puVar1 = (uint *)(iVar12 + iVar7 + 0x54dc);
        *puVar1 = *puVar1 | uVar10;
      }
    }
    *(undefined4 *)&DAT_1628_0012 = local_e;
  }
  return;
}


