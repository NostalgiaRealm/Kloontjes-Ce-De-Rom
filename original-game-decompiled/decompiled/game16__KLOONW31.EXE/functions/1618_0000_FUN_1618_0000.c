
/* ==== FUN_1618_0000 @ 1618:0000 ==== 
 * signature: int __stdcall16far FUN_1618_0000(uint param_1, uint param_2, undefined2 * param_3, undefined2 param_4, uint param_5, int param_6, int * param_7)
 * body: 1618:0000-1618:0ca7
 */

/* WARNING: Removing unreachable block (ram,0x1618021f) */
/* WARNING: Removing unreachable block (ram,0x1618026b) */

int __stdcall16far
FUN_1618_0000(uint param_1,uint param_2,undefined2 *param_3,undefined2 param_4,uint param_5,
             int param_6,int *param_7)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  ulong uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined2 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  ulong *puVar19;
  int iVar20;
  undefined2 uVar21;
  long lVar22;
  long lVar23;
  undefined2 *puVar24;
  uint uVar26;
  undefined2 *puVar25;
  uint local_36;
  uint local_34;
  uint local_32;
  uint local_30;
  uint local_18;
  uint local_16;
  undefined4 local_14;
  uint local_8;
  int local_6;
  
                    /* Segment:    196
                       Offset:     00243e80
                       Length:     d240
                       Min Alloc:  d240
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  lVar22 = FUN_1008_0430(param_1,param_2,4,0);
  if (lVar22 == 0) {
    uVar7 = 0;
    iVar16 = 0;
  }
  else {
    uVar7 = 4 - (uint)lVar22;
    iVar16 = -(uint)(4 < (uint)lVar22) - (int)((ulong)lVar22 >> 0x10);
  }
  uVar2 = param_1 + uVar7;
  iVar3 = param_2 + iVar16 + (uint)CARRY2(param_1,uVar7);
  iVar20 = (int)((ulong)param_7 >> 0x10);
  puVar19 = (ulong *)param_7;
  uVar4 = *(uint *)(*param_7 + 8);
  iVar12 = *(int *)(*param_7 + 10);
  uVar21 = *(undefined2 *)((int)puVar19 + 2);
  puVar8 = (uint *)(uVar4 + *param_7);
  local_14 = (uint *)CONCAT22(uVar21,puVar8);
  iVar9 = FUN_1008_0f18();
  puVar10 = (uint *)((int)puVar8 + iVar9 + 0xc);
  local_18 = *puVar10;
  local_16 = puVar10[1];
  iVar9 = param_6 + (uint)(0xfffe < param_5);
  if ((iVar9 <= (int)puVar8[3]) && ((iVar9 < (int)puVar8[3] || (param_5 + 1 < puVar8[2])))) {
    iVar9 = local_16 + iVar3 + (uint)CARRY2(local_18,uVar2);
    if ((iVar9 < (int)puVar8[5]) || ((iVar9 <= (int)puVar8[5] && (local_18 + uVar2 < puVar8[4]))))
    goto LAB_1618_04cd;
  }
  lVar22 = CONCAT22(puVar8[3],puVar8[2]);
  uVar17 = puVar8[4];
  uVar11 = puVar8[5];
  while( true ) {
    lVar23 = CONCAT22(uVar11,uVar17);
    local_34 = (uint)((ulong)lVar22 >> 0x10);
    local_36 = (uint)lVar22;
    if (CONCAT22(param_6 + (uint)(0xfffe < param_5),param_5 + 1) < lVar22) break;
    uVar26 = 0;
    uVar15 = 2;
    lVar22 = FUN_1008_01d2(local_36,local_34,3,0);
    lVar22 = FUN_1008_0396((uint)lVar22,(uint)((ulong)lVar22 >> 0x10),uVar15,uVar26);
  }
  while( true ) {
    local_30 = (uint)((ulong)lVar23 >> 0x10);
    local_32 = (uint)lVar23;
    if (CONCAT22(local_16 + iVar3 + (uint)CARRY2(local_18,uVar2),local_18 + uVar2) < lVar23) break;
    uVar11 = 0;
    uVar17 = 2;
    lVar22 = FUN_1008_01d2(local_32,local_30,3,0);
    lVar23 = FUN_1008_0396((uint)lVar22,(uint)((ulong)lVar22 >> 0x10),uVar17,uVar11);
  }
  uVar17 = local_34;
  uVar11 = FUN_1008_0f18();
  uVar6 = lVar23 + CONCAT22(iVar12 + (uint)(0xfff3 < uVar4) + uVar17 +
                            (uint)CARRY2(uVar4 + 0xc,uVar11),uVar4 + 0xc + uVar11);
  FUN_1078_02d4(3,uVar6,puVar19,iVar20);
  if (DAT_1628_11b2 != 0) {
    return DAT_1628_11b2;
  }
  puVar24 = *(undefined2 **)param_7;
  *puVar24 = (int)uVar6;
  ((undefined2 *)puVar24)[1] = (int)(uVar6 >> 0x10);
  uVar21 = *(undefined2 *)((int)puVar19 + 2);
  puVar8 = (uint *)(uVar4 + *param_7);
  local_14 = (uint *)CONCAT22(uVar21,puVar8);
  iVar12 = FUN_1008_0f18();
  puVar10 = (uint *)((int)puVar8 + iVar12 + 0xc);
  local_18 = *puVar10;
  local_16 = puVar10[1];
  if ((-1 < (int)local_16) && ((0 < (int)local_16 || (local_18 != 0)))) {
    iVar12 = FUN_1008_0f18();
    puVar24 = (undefined2 *)CONCAT22(uVar21,(undefined2 *)((int)puVar8 + iVar12 + 0xc));
    iVar12 = FUN_1008_0f18();
    FUN_1120_0a98(CONCAT22(local_16,local_18),
                  (undefined2 *)CONCAT22(uVar21,(undefined2 *)((int)puVar8 + iVar12 + 0xc)),puVar24)
    ;
  }
  puVar8[2] = local_36;
  puVar8[3] = local_34;
  puVar8[4] = local_32;
  puVar8[5] = local_30;
LAB_1618_04cd:
  uVar21 = (undefined2)((ulong)local_14 >> 0x10);
  puVar8 = (uint *)local_14;
  if ((param_6 < (int)puVar8[1]) || ((param_6 <= (int)puVar8[1] && (param_5 < *local_14)))) {
    iVar12 = FUN_1008_0f18();
    iVar12 = uVar4 + 0xc + iVar12;
    iVar9 = FUN_1008_0f18();
    puVar10 = (uint *)((int)puVar8 + iVar9 + 0xc);
    uVar4 = *puVar10;
    uVar17 = puVar10[1];
    iVar9 = FUN_1008_0f18();
    puVar10 = (uint *)((int)puVar8 + iVar9 + 0xc);
    puVar1 = puVar10;
    uVar15 = uVar4 - *puVar1;
    uVar11 = uVar2 - uVar15;
    iVar9 = (iVar3 - ((uVar17 - puVar10[1]) - (uint)(uVar4 < *puVar1))) - (uint)(uVar2 < uVar15);
    if ((uVar11 != 0) || (iVar9 != 0)) {
      iVar18 = (puVar8[1] - 1) + (uint)(*local_14 != 0);
      if ((param_6 <= iVar18) && ((param_6 < iVar18 || (param_5 < *local_14 - 1)))) {
        iVar18 = FUN_1008_0f18();
        puVar14 = (undefined2 *)(*(int *)((int)puVar8 + iVar18 + 0xc) + iVar12 + *param_7);
        puVar25 = (undefined2 *)CONCAT22(*(undefined2 *)((int)puVar19 + 2),puVar14);
        puVar24 = (undefined2 *)
                  CONCAT22(*(undefined2 *)((int)puVar19 + 2),(undefined2 *)(uVar11 + (int)puVar14));
        iVar18 = FUN_1008_0f18();
        puVar10 = (uint *)((int)puVar8 + iVar18 + 0xc);
        uVar4 = *puVar10;
        uVar17 = puVar10[1];
        iVar18 = FUN_1008_0f18();
        puVar10 = (uint *)((int)puVar8 + iVar18 + 0xc);
        puVar1 = puVar10;
        FUN_1120_0a98(CONCAT22((uVar17 - puVar10[1]) - (uint)(uVar4 < *puVar1),uVar4 - *puVar1),
                      puVar24,puVar25);
      }
      local_6 = param_6 + (uint)(0xfffe < param_5);
      while( true ) {
        local_8 = param_5 + 1;
        if (((int)puVar8[1] < local_6) || (((int)puVar8[1] <= local_6 && (*local_14 < local_8))))
        break;
        iVar18 = FUN_1008_0f18();
        puVar10 = (uint *)((int)puVar8 + iVar18 + 0xc);
        puVar1 = puVar10;
        uVar4 = *puVar1;
        *puVar1 = *puVar1 + uVar11;
        puVar1 = puVar10 + 1;
        *puVar1 = *puVar1 + iVar9 + (uint)CARRY2(uVar4,uVar11);
        local_6 = local_6 + (uint)(0xfffe < local_8);
        param_5 = local_8;
      }
    }
    iVar9 = FUN_1008_0f18();
    uVar5 = *(undefined2 *)((int)puVar19 + 2);
    puVar14 = (undefined2 *)(*(int *)((int)puVar8 + iVar9 + 0xc) + iVar12 + *param_7);
    if ((-1 < iVar3) && ((0 < iVar3 || (uVar2 != 0)))) {
      FUN_1120_0a98(CONCAT22((iVar3 - iVar16) - (uint)(uVar2 < uVar7),uVar2 - uVar7),
                    (undefined2 *)CONCAT22(uVar5,puVar14),(undefined2 *)CONCAT22(param_4,param_3));
      FUN_1120_0bea(CONCAT22(iVar16,uVar7),
                    (undefined2 *)CONCAT22(uVar5,(undefined2 *)((int)puVar14 + (uVar2 - uVar7))));
    }
  }
  else {
    local_8 = *local_14;
    local_6 = puVar8[1] + (uint)(0xfffe < local_8);
    *local_14 = param_5 + 1;
    puVar8[1] = param_6 + (uint)(0xfffe < param_5);
    while( true ) {
      local_8 = local_8 + 1;
      if (((int)puVar8[1] < local_6) || (((int)puVar8[1] <= local_6 && (*local_14 <= local_8))))
      break;
      iVar12 = FUN_1008_0f18();
      puVar10 = (uint *)((int)puVar8 + iVar12 + 0xc);
      *puVar10 = local_18;
      puVar10[1] = local_16;
      local_6 = local_6 + (uint)(0xfffe < local_8);
    }
    iVar12 = FUN_1008_0f18();
    piVar13 = (int *)((int)puVar8 + iVar12 + 0xc);
    *piVar13 = local_18 + uVar2;
    piVar13[1] = local_16 + iVar3 + (uint)CARRY2(local_18,uVar2);
    if ((0 < iVar3) || ((-1 < iVar3 && (uVar2 != 0)))) {
      iVar12 = FUN_1008_0f18();
      iVar12 = uVar4 + 0xc + iVar12;
      FUN_1120_0a98(CONCAT22((iVar3 - iVar16) - (uint)(uVar2 < uVar7),uVar2 - uVar7),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)((int)puVar19 + 2),
                             (undefined2 *)(local_18 + iVar12 + *param_7)),
                    (undefined2 *)CONCAT22(param_4,param_3));
      local_6 = 0;
      for (local_8 = 0; (local_6 < iVar16 || ((local_6 <= iVar16 && (local_8 < uVar7))));
          local_8 = local_8 + 1) {
        *(undefined1 *)(local_8 + ((uVar2 + local_18 + iVar12 + *param_7) - uVar7)) = 0;
        local_6 = local_6 + (uint)(0xfffe < local_8);
      }
    }
  }
  return 0;
}


