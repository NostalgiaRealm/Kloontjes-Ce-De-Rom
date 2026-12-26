
/* ==== FUN_1608_1ebc @ 1608:1ebc ==== 
 * signature: undefined2 __stdcall16far FUN_1608_1ebc(undefined4 * param_1)
 * body: 1608:1ebc-1608:20be;1608:20c0-1608:2293
 */

undefined2 __stdcall16far FUN_1608_1ebc(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  undefined2 uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined4 uVar16;
  uint *puVar17;
  int *piVar18;
  ulong uVar19;
  undefined4 local_42;
  ulong local_3e;
  int local_2e;
  ulong local_2a;
  long local_26;
  ulong local_22;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  int local_e;
  int iStack_c;
  int iStack_8;
  undefined4 local_6;
  
  puVar3 = (undefined4 *)((undefined4 *)param_1)[1];
  uVar16 = *puVar3;
  iVar6 = (int)uVar16;
  uVar1 = *(uint *)(iVar6 + 4);
  uVar7 = uVar1 & 0x7fff;
  piVar2 = *(int **)*param_1;
  uVar14 = FUN_1018_03ac(*param_1);
  uVar11 = (uint)(uVar14 >> 0x11);
  iVar9 = (int)(CONCAT12((uVar14 & 0x10000) != 0,(int)uVar14) >> 1);
  local_1a = CONCAT22(uVar11,iVar9);
  local_16 = piVar2;
  if ((uVar11 != 0) || (iVar9 != 0)) {
    do {
      if (*local_16 != 0x7fff) break;
      local_16 = (int *)CONCAT22(local_16._2_2_ + (-(uint)((int *)0xfffd < (int *)local_16) & 0xd4),
                                 (int *)local_16 + 1);
      local_1a = local_1a + -1;
    } while (local_1a != 0);
  }
  uVar13 = (undefined2)((ulong)uVar16 >> 0x10);
  if (local_1a == 0) {
    FUN_1010_0bd8(0,0,0,0,(undefined2 *)(iVar6 + 6),uVar13);
    *(undefined2 *)(iVar6 + 4) = 0x8000;
    *(undefined4 *)((int)(undefined4 *)param_1 + 10) = *(undefined4 *)(iVar6 + 6);
    *(undefined4 *)((int)(undefined4 *)param_1 + 0xe) = *(undefined4 *)(iVar6 + 10);
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)(iVar6 + 4);
    uVar19 = 0;
  }
  else {
    local_3e = (ulong)uVar7;
    uVar19 = (ulong)uVar1 & 0xffff7fff;
    piVar18 = (int *)piVar2;
    uVar15 = FUN_1008_04fc((uint)(int *)local_16,(int)((ulong)local_16 >> 0x10),(uint)piVar18);
    uVar15 = uVar15 / uVar19;
    piVar8 = (int *)((int)uVar14 + -2 + (int)piVar18);
    iStack_8 = (int)((ulong)piVar2 >> 0x10);
    local_16 = (int *)CONCAT22(iStack_8,piVar8);
    iVar12 = *piVar8;
    iVar9 = iStack_8;
    while (iVar12 == 0x7fff) {
      piVar8 = (int *)local_16 + -1;
      local_16._2_2_ = (int)((ulong)local_16 >> 0x10);
      iVar9 = local_16._2_2_ - (~-(uint)((int *)0x1 < (int *)local_16) & 0xd4);
      local_16 = (int *)CONCAT22(iVar9,piVar8);
      iVar12 = *local_16;
    }
    local_22 = local_3e;
    uVar16 = FUN_1008_04fc((uint)piVar8,iVar9,(uint)piVar18);
    iVar9 = (uint)uVar16 + 2;
    iVar12 = (int)((ulong)uVar16 >> 0x10) + (uint)(0xfffd < (uint)uVar16);
    local_42 = CONCAT22(iVar12,iVar9);
    local_22 = CONCAT22(iVar12,iVar9) / local_22;
    if (local_22 * local_3e - local_42 != 0) {
      local_22 = local_22 + 1;
    }
    lVar10 = local_22 - uVar15;
    local_16 = (int *)CONCAT22(iStack_8,(int *)((int)(uVar15 * local_3e) + (int)piVar18));
    local_26 = 0;
    lVar4 = lVar10;
    local_6 = local_16;
    while( true ) {
      while ((lVar4 != 0 && (*local_6 == 0x7fff))) {
        piVar8 = (int *)local_6;
        local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
        lVar4 = lVar4 + -1;
        local_6 = (int *)CONCAT22(local_6._2_2_,(int *)((int)piVar8 + uVar7));
      }
      iStack_c = (int)((ulong)lVar4 >> 0x10);
      local_e = (int)lVar4;
      if (iStack_c != 0 || local_e != 0) break;
      local_16 = (int *)CONCAT22(local_16._2_2_ + (-(uint)((int *)0xfffd < (int *)local_16) & 0xd4),
                                 (int *)local_16 + 1);
      local_26 = local_26 + 1;
      lVar4 = lVar10;
      local_6 = local_16;
    }
    local_16 = (int *)CONCAT22(iStack_8,(int *)((int)(local_22 * local_3e + -2) + (int)piVar18));
    local_2a = (ulong)(uVar7 >> 1);
    lVar4 = lVar10;
    local_6 = local_16;
    while( true ) {
      while ((lVar4 != 0 && (*local_6 == 0x7fff))) {
        local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
        lVar4 = lVar4 + -1;
        local_6 = (int *)CONCAT22(local_6._2_2_,(int *)((int)(int *)local_6 - uVar7));
      }
      iStack_c = (int)((ulong)lVar4 >> 0x10);
      local_e = (int)lVar4;
      if (iStack_c != 0 || local_e != 0) break;
      local_16 = (int *)CONCAT22(local_16._2_2_ - (~-(uint)((int *)0x1 < (int *)local_16) & 0xd4),
                                 (int *)local_16 + -1);
      local_2a = local_2a - 1;
      lVar4 = lVar10;
      local_6 = local_16;
    }
    uVar1 = (int)(local_2a - local_26) * 2;
    uVar19 = (ulong)uVar1 * lVar10;
    if (uVar19 - uVar14 == 0) goto LAB_1608_228e;
    local_12 = (int *)CONCAT22(iStack_8,(int *)((int)(local_26 * 2 + uVar15 * local_3e) +
                                               (int)piVar18));
    for (; lVar4 = local_2a - local_26, piVar5 = local_12, lVar10 != 0; lVar10 = lVar10 + -1) {
      for (; lVar4 != 0; lVar4 = lVar4 + -1) {
        local_6._0_2_ = (int *)piVar5;
        local_6._2_2_ = (int)((ulong)piVar5 >> 0x10);
        if ((int *)0xfffd < (int *)local_6) {
          local_6._2_2_ = local_6._2_2_ + 0xd4;
        }
        local_6 = (int *)CONCAT22(local_6._2_2_,(int *)local_6 + 1);
        local_16._0_2_ = (int *)piVar2;
        local_16._2_2_ = (int)((ulong)piVar2 >> 0x10);
        if ((int *)0xfffd < (int *)local_16) {
          local_16._2_2_ = local_16._2_2_ + 0xd4;
        }
        local_16 = (int *)CONCAT22(local_16._2_2_,(int *)local_16 + 1);
        *piVar2 = *piVar5;
        piVar5 = local_6;
        piVar2 = local_16;
      }
      uVar14 = (ulong)local_12 >> 0x10;
      local_12 = (int *)CONCAT22((int)uVar14,(int *)((int)(int *)local_12 + uVar7));
    }
    piVar8 = (int *)(iVar6 + 6);
    local_2e = (int)uVar15;
    FUN_1010_0bd8(*piVar8 + (int)local_22,*(int *)(iVar6 + 8) + (int)local_2a,*piVar8 + local_2e,
                  *(int *)(iVar6 + 8) + (int)local_26,piVar8,uVar13);
    *(uint *)(iVar6 + 4) = uVar1 | 0x8000;
    *(undefined4 *)((int)(undefined4 *)param_1 + 10) = *(undefined4 *)piVar8;
    *(undefined4 *)((int)(undefined4 *)param_1 + 0xe) = *(undefined4 *)(iVar6 + 10);
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)(iVar6 + 4);
  }
  puVar17 = FUN_1218_060c(uVar19,(undefined4 *)param_1,param_1._2_2_);
  uVar19 = (ulong)puVar17 & 0xffff;
LAB_1608_228e:
  return (int)uVar19;
}


