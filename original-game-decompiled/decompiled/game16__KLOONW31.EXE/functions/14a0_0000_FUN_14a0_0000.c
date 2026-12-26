
/* ==== FUN_14a0_0000 @ 14a0:0000 ==== 
 * signature: uint * __stdcall16far FUN_14a0_0000(undefined4 * param_1)
 * body: 14a0:0000-14a0:0078;14a0:007a-14a0:00d2;14a0:00d4-14a0:00d8;14a0:00da-14a0:0132;14a0:0134-14a0:02b2;14a0:02b4-14a0:040a;14a0:040c-14a0:04f5
 */

uint * __stdcall16far FUN_14a0_0000(undefined4 *param_1)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  byte bVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  uint *puVar26;
  ulong local_46;
  uint *local_3c;
  int iStack_3a;
  uint local_30;
  char local_28;
  int local_1e;
  int iStack_1c;
  ulong local_18;
  undefined4 local_14;
  long local_10;
  undefined4 local_c;
  uint *local_8;
  uint *puStack_6;
  int iStack_4;
  
                    /* Segment:    149
                       Offset:     0016ce00
                       Length:     0bb7
                       Min Alloc:  0bb8
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_30 = 1;
  puVar26 = *(uint **)*param_1;
  local_3c = (uint *)((undefined4 *)param_1 + 1);
  uVar20 = *(uint *)((undefined4 *)param_1 + 2);
  bVar25 = (uVar20 & 0x8000) != 0;
  if (bVar25) {
    piVar2 = *(int **)local_3c;
    local_3c = (uint *)*piVar2;
    iStack_3a = ((int *)piVar2)[1];
    if (local_3c[8] != 0) {
      return local_3c;
    }
    if (local_3c[0xf] != 0) {
      puVar7 = (uint *)FUN_14a0_04f6((undefined4 *)param_1,param_1._2_2_);
      return puVar7;
    }
    uVar20 = local_3c[2] & 0x3fff;
    local_30 = local_3c[0x10];
  }
  else {
    iStack_3a = param_1._2_2_;
  }
  bVar15 = (byte)*(undefined2 *)(local_30 * 2 + -0x35d2);
  iVar8 = 1 << (bVar15 & 0x1f);
  iVar9 = iVar8 + -1;
  local_46 = (ulong)uVar20;
  lVar14 = (long)(int)(local_3c[5] - local_3c[3]) * (ulong)uVar20;
  if (lVar14 != 0) {
    puStack_6 = (uint *)puVar26;
    puVar5 = puStack_6;
    iStack_4 = (int)((ulong)puVar26 >> 0x10);
    iVar6 = iStack_4;
    puVar7 = puStack_6;
    for (lVar1 = lVar14; 0 < lVar1; lVar1 = lVar1 + -2) {
      puVar4 = (uint *)CONCAT22(iStack_4,puVar7);
      bVar24 = (uint *)0xfffd < puVar7;
      puVar7 = puVar7 + 1;
      if (bVar24) {
        iStack_4 = iStack_4 + 0xd4;
      }
      if (*puVar4 != 0) break;
    }
    if (0 < lVar1) {
      iVar10 = (int)((lVar14 - lVar1) / (long)local_46);
      local_1e = (int)lVar14;
      piVar11 = (int *)(local_1e + (int)puStack_6);
      iVar22 = iVar6;
      for (lVar1 = lVar14; 0 < lVar1; lVar1 = lVar1 + -2) {
        bVar24 = (int *)0x1 < piVar11;
        piVar11 = piVar11 + -1;
        iVar22 = iVar22 - (~-(uint)bVar24 & 0xd4);
        if (*(int *)CONCAT22(iVar22,piVar11) != 0) break;
      }
      iVar12 = ((int)((lVar1 + -1) / (long)local_46) - iVar10) + 1;
      iVar13 = (int)(local_46 * (long)iVar10);
      iVar22 = 0;
      while( true ) {
        local_8 = (uint *)0x0;
        puVar7 = (uint *)((int)puStack_6 + iVar22 + iVar13);
        for (iVar17 = iVar12; iVar17 != 0; iVar17 = iVar17 + -1) {
          local_8 = (uint *)((uint)local_8 |
                            *(uint *)CONCAT22(iVar6,puVar7) >> 8 |
                            *(uint *)CONCAT22(iVar6,puVar7) << 8);
          puVar7 = (uint *)((int)puVar7 + uVar20);
        }
        if (local_8 != (uint *)0x0) break;
        iVar22 = iVar22 + 2;
      }
      iVar17 = 0;
      for (uVar21 = -1 << (0x10 - (byte)local_30 & 0x1f); ((uint)local_8 & uVar21) == 0;
          uVar21 = (int)uVar21 >> ((byte)local_30 & 0x1f)) {
        iVar17 = iVar17 + 1;
      }
      iVar17 = (iVar22 << (bVar15 & 0x1f)) + iVar17;
      local_8 = (uint *)0x0;
      local_c._2_2_ = uVar20;
      do {
        local_c._2_2_ = local_c._2_2_ - 2;
        puVar7 = (uint *)((int)puStack_6 + local_c._2_2_ + iVar13);
        for (iVar22 = iVar12; iVar22 != 0; iVar22 = iVar22 + -1) {
          local_8 = (uint *)((uint)local_8 |
                            *(uint *)CONCAT22(iVar6,puVar7) >> 8 |
                            *(uint *)CONCAT22(iVar6,puVar7) << 8);
          puVar7 = (uint *)((int)puVar7 + uVar20);
        }
      } while (local_8 == (uint *)0x0);
      iVar8 = iVar8 * 2;
      for (uVar21 = 0xffff >> (0x10 - (byte)local_30 & 0x1f); ((uint)local_8 & uVar21) == 0;
          uVar21 = uVar21 << ((byte)local_30 & 0x1f)) {
        iVar8 = iVar8 + -1;
      }
      puVar7 = (uint *)(((local_c._2_2_ << (bVar15 & 0x1f)) - iVar17) + iVar8);
      uVar21 = ((int)puVar7 + iVar9 >> (bVar15 & 0x1f)) + 1;
      uVar23 = uVar21 & 0xfffe;
      local_18 = (long)(int)uVar23 * (long)iVar12;
      if ((((int)local_18 == local_1e) &&
          (iStack_1c = (int)((ulong)lVar14 >> 0x10), (int)(local_18 >> 0x10) == iStack_1c)) &&
         ((uint *)(local_3c[6] - local_3c[4]) == puVar7)) {
        return (uint *)(local_3c[6] - local_3c[4]);
      }
      local_28 = ((char)iVar9 * '\x02' + 1U & (byte)iVar17) * (byte)local_30;
      local_8 = (uint *)((int)puStack_6 + (iVar17 >> (bVar15 + 1 & 0x1f)) * 2 + iVar13);
      puStack_6 = (uint *)iVar6;
      local_14 = (uint *)CONCAT22(iVar6,(uint *)(local_1e + (int)puVar5));
      local_10 = (long)iVar12;
      local_c = puVar26;
      if (iVar12 != 0) {
        do {
          puVar26 = (uint *)CONCAT22(puStack_6,local_8);
          puStack_6 = (uint *)((int)puStack_6 + (-(uint)((uint *)0xfffd < local_8) & 0xd4));
          uVar18 = *puVar26 >> 8 | *puVar26 << 8;
          puVar26 = local_c;
          for (iVar8 = (int)uVar21 >> 1; puVar5 = local_8 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
            if ((uint *)CONCAT22(puStack_6,puVar5) < local_14) {
              uVar19 = CONCAT11((char)*(uint *)CONCAT22(puStack_6,puVar5),
                                *(undefined1 *)((int)local_8 + 3));
            }
            else {
              uVar19 = 0;
            }
            puStack_6 = (uint *)((int)puStack_6 + (-(uint)((uint *)0xfffd < puVar5) & 0xd4));
            uVar3 = uVar19;
            for (cVar16 = local_28; cVar16 != '\0'; cVar16 = cVar16 + -1) {
              bVar24 = CARRY2(uVar3,uVar3);
              uVar3 = uVar3 * 2;
              uVar18 = uVar18 * 2 + (uint)bVar24;
            }
            local_c._0_2_ = (uint *)puVar26;
            local_c._2_2_ = (uint)((ulong)puVar26 >> 0x10);
            if ((uint *)0xfffd < (uint *)local_c) {
              local_c._2_2_ = local_c._2_2_ + 0xd4;
            }
            local_c = (uint *)CONCAT22(local_c._2_2_,(uint *)local_c + 1);
            *puVar26 = uVar18 >> 8 | uVar18 << 8;
            uVar18 = uVar19;
            puVar26 = local_c;
            local_8 = puVar5;
          }
          local_8 = (uint *)((int)puVar5 + (uVar20 - uVar23) + -2);
          local_10 = local_10 + -1;
          local_c = puVar26;
        } while (local_10 != 0);
      }
      local_3c[3] = local_3c[3] + iVar10;
      local_3c[5] = local_3c[3] + iVar12;
      local_3c[4] = local_3c[4] + iVar17;
      local_3c[6] = (int)puVar7 + local_3c[4];
      local_3c[2] = uVar23;
      goto LAB_14a0_04b4;
    }
  }
  (local_3c + 3)[0] = 0;
  (local_3c + 3)[1] = 0;
  (local_3c + 5)[0] = 0;
  (local_3c + 5)[1] = 0;
  local_18 = 0;
LAB_14a0_04b4:
  puVar26 = FUN_1218_060c(local_18,(undefined4 *)param_1,param_1._2_2_);
  puVar7 = (uint *)puVar26;
  if (bVar25) {
    *(byte *)((int)local_3c + 5) = *(byte *)((int)local_3c + 5) | 0x80;
    *(uint *)((undefined4 *)param_1 + 2) = local_3c[2];
    puVar7 = local_3c + 3;
    *(undefined4 *)((int)(undefined4 *)param_1 + 10) = *(undefined4 *)puVar7;
    *(undefined4 *)((int)(undefined4 *)param_1 + 0xe) = *(undefined4 *)(local_3c + 5);
  }
  return puVar7;
}


