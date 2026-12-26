
/* ==== FUN_1608_2294 @ 1608:2294 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_2294(undefined4 * param_1)
 * body: 1608:2294-1608:2372;1608:2374-1608:2695
 */

undefined2 __stdcall16far FUN_1608_2294(undefined4 *param_1)

{
  undefined2 uVar1;
  long *plVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined2 *puVar16;
  undefined2 uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 uVar20;
  uint *puVar21;
  long *plVar22;
  ulong uVar23;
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
  uVar20 = *puVar3;
  iVar6 = (int)uVar20;
  uVar10 = *(uint *)(iVar6 + 4);
  uVar7 = uVar10 & 0x7fff;
  plVar2 = *(long **)*param_1;
  uVar18 = FUN_1018_03ac(*param_1);
  uVar13 = (uint)(uVar18 >> 0x10);
  uVar14 = uVar13 >> 2;
  iVar9 = (int)(CONCAT12((uVar13 >> 1 & 1) != 0,
                         (int)(CONCAT12((uVar18 & 0x10000) != 0,(int)uVar18) >> 1)) >> 1);
  local_1a = CONCAT22(uVar14,iVar9);
  local_16 = plVar2;
  if ((uVar14 != 0) || (iVar9 != 0)) {
    do {
      if (*local_16 != 0xffffff) break;
      local_16 = (long *)CONCAT22(local_16._2_2_ +
                                  (-(uint)((long *)0xfffb < (long *)local_16) & 0xd4),
                                  (long *)local_16 + 1);
      local_1a = local_1a + -1;
    } while (local_1a != 0);
  }
  uVar17 = (undefined2)((ulong)uVar20 >> 0x10);
  if (local_1a == 0) {
    FUN_1010_0bd8(0,0,0,0,(undefined2 *)(iVar6 + 6),uVar17);
    *(undefined2 *)(iVar6 + 4) = 0x8000;
    *(undefined4 *)((int)(undefined4 *)param_1 + 10) = *(undefined4 *)(iVar6 + 6);
    *(undefined4 *)((int)(undefined4 *)param_1 + 0xe) = *(undefined4 *)(iVar6 + 10);
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)(iVar6 + 4);
    uVar23 = 0;
  }
  else {
    local_3e = (ulong)uVar7;
    uVar23 = (ulong)uVar10 & 0xffff7fff;
    plVar22 = (long *)plVar2;
    uVar19 = FUN_1008_04fc((uint)(long *)local_16,(int)((ulong)local_16 >> 0x10),(uint)plVar22);
    uVar19 = uVar19 / uVar23;
    plVar8 = (long *)((int)uVar18 + -4 + (int)plVar22);
    iStack_8 = (int)((ulong)plVar2 >> 0x10);
    local_16 = (long *)CONCAT22(iStack_8,plVar8);
    lVar12 = *plVar8;
    iVar9 = iStack_8;
    while (lVar12 == 0xffffff) {
      plVar8 = (long *)local_16 + -1;
      local_16._2_2_ = (int)((ulong)local_16 >> 0x10);
      iVar9 = local_16._2_2_ - (~-(uint)((long *)&DAT_1628_0003 < (long *)local_16) & 0xd4);
      local_16 = (long *)CONCAT22(iVar9,plVar8);
      lVar12 = *local_16;
    }
    local_22 = local_3e;
    uVar20 = FUN_1008_04fc((uint)plVar8,iVar9,(uint)plVar22);
    iVar9 = (uint)uVar20 + 4;
    iVar15 = (int)((ulong)uVar20 >> 0x10) + (uint)(0xfffb < (uint)uVar20);
    local_42 = CONCAT22(iVar15,iVar9);
    local_22 = CONCAT22(iVar15,iVar9) / local_22;
    if (local_22 * local_3e - local_42 != 0) {
      local_22 = local_22 + 1;
    }
    lVar12 = local_22 - uVar19;
    local_16 = (long *)CONCAT22(iStack_8,(long *)((int)(uVar19 * local_3e) + (int)plVar22));
    local_26 = 0;
    lVar4 = lVar12;
    local_6 = local_16;
    while( true ) {
      while ((lVar4 != 0 && (*local_6 == 0xffffff))) {
        local_6._2_2_ = (undefined2)((ulong)local_6 >> 0x10);
        lVar4 = lVar4 + -1;
        local_6 = (long *)CONCAT22(local_6._2_2_,(long *)((int)(long *)local_6 + uVar7));
      }
      iStack_c = (int)((ulong)lVar4 >> 0x10);
      local_e = (int)lVar4;
      if (iStack_c != 0 || local_e != 0) break;
      local_16 = (long *)CONCAT22(local_16._2_2_ +
                                  (-(uint)((long *)0xfffb < (long *)local_16) & 0xd4),
                                  (long *)local_16 + 1);
      local_26 = local_26 + 1;
      lVar4 = lVar12;
      local_6 = local_16;
    }
    local_16 = (long *)CONCAT22(iStack_8,(long *)((int)(local_22 * local_3e + -4) + (int)plVar22));
    local_2a = (ulong)(uVar7 >> 2);
    lVar4 = lVar12;
    local_6 = local_16;
    while( true ) {
      while ((lVar4 != 0 && (*local_6 == 0xffffff))) {
        local_6._2_2_ = (undefined2)((ulong)local_6 >> 0x10);
        lVar4 = lVar4 + -1;
        local_6 = (long *)CONCAT22(local_6._2_2_,(long *)((int)(long *)local_6 - uVar7));
      }
      iStack_c = (int)((ulong)lVar4 >> 0x10);
      local_e = (int)lVar4;
      if (iStack_c != 0 || local_e != 0) break;
      local_16 = (long *)CONCAT22(local_16._2_2_ -
                                  (~-(uint)((long *)&DAT_1628_0003 < (long *)local_16) & 0xd4),
                                  (long *)local_16 + -1);
      local_2a = local_2a - 1;
      lVar4 = lVar12;
      local_6 = local_16;
    }
    uVar10 = (int)(local_2a - local_26) << 2;
    uVar23 = (ulong)uVar10 * lVar12;
    if (uVar23 - uVar18 == 0) goto LAB_1608_2690;
    local_12 = (undefined2 *)
               CONCAT22(iStack_8,(undefined2 *)
                                 ((int)(local_26 * 4 + uVar19 * local_3e) + (int)plVar22));
    for (; lVar4 = local_2a - local_26, puVar5 = local_12, lVar12 != 0; lVar12 = lVar12 + -1) {
      for (; lVar4 != 0; lVar4 = lVar4 + -1) {
        iVar15 = (int)((ulong)puVar5 >> 0x10);
        puVar16 = (undefined2 *)puVar5;
        iVar9 = iVar15;
        if ((undefined2 *)0xfffb < puVar16) {
          iVar9 = iVar15 + 0xd4;
        }
        local_6 = (long *)CONCAT22(iVar9,puVar16 + 2);
        uVar1 = puVar16[1];
        iVar15 = (int)((ulong)plVar2 >> 0x10);
        plVar8 = (long *)plVar2;
        iVar9 = iVar15;
        if ((long *)0xfffb < plVar8) {
          iVar9 = iVar15 + 0xd4;
        }
        local_16 = (long *)CONCAT22(iVar9,plVar8 + 1);
        *(undefined2 *)plVar2 = *puVar5;
        *(undefined2 *)((int)plVar8 + 2) = uVar1;
        puVar5 = (undefined2 *)local_6;
        plVar2 = local_16;
      }
      uVar18 = (ulong)local_12 >> 0x10;
      local_12 = (undefined2 *)
                 CONCAT22((int)uVar18,(undefined2 *)((int)(undefined2 *)local_12 + uVar7));
    }
    piVar11 = (int *)(iVar6 + 6);
    local_2e = (int)uVar19;
    FUN_1010_0bd8(*piVar11 + (int)local_22,*(int *)(iVar6 + 8) + (int)local_2a,*piVar11 + local_2e,
                  *(int *)(iVar6 + 8) + (int)local_26,piVar11,uVar17);
    *(uint *)(iVar6 + 4) = uVar10 | 0x8000;
    *(undefined4 *)((int)(undefined4 *)param_1 + 10) = *(undefined4 *)piVar11;
    *(undefined4 *)((int)(undefined4 *)param_1 + 0xe) = *(undefined4 *)(iVar6 + 10);
    *(undefined2 *)((undefined4 *)param_1 + 2) = *(undefined2 *)(iVar6 + 4);
  }
  puVar21 = FUN_1218_060c(uVar23,(undefined4 *)param_1,param_1._2_2_);
  uVar23 = (ulong)puVar21 & 0xffff;
LAB_1608_2690:
  return (int)uVar23;
}


