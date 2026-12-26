
/* ==== FUN_15e8_1e92 @ 15e8:1e92 ==== 
 * signature: undefined __stdcall16far FUN_15e8_1e92(int param_1, uint * param_2, undefined4 param_3)
 * body: 15e8:1e92-15e8:1eea;15e8:1eec-15e8:1f13;15e8:1f28-15e8:1fec;15e8:1fee-15e8:2018;15e8:201a-15e8:2078;15e8:207a-15e8:220a;15e8:220c-15e8:2254;15e8:2256-15e8:229c;15e8:229e-15e8:23ba;15e8:23bc-15e8:23de;15e8:23e0-15e8:2506;15e8:2508-15e8:2516;15e8:2518-15e8:2662;15e8:2664-15e8:266e;15e8:2670-15e8:26fe;15e8:2700-15e8:2704;15e8:2706-15e8:271a;15e8:271c-15e8:27a0;15e8:27a2-15e8:27f8;15e8:27fa-15e8:2850
 */

void __stdcall16far FUN_15e8_1e92(int param_1,uint *param_2,undefined4 param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined2 uVar20;
  uint *unaff_SS;
  uint *puVar21;
  bool bVar22;
  uint local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  uint local_12;
  uint local_10;
  byte local_e;
  undefined4 local_c;
  undefined4 local_6;
  
  puVar21 = (uint *)&UINT_1628_1628;
  puVar3 = (undefined2 *)*(undefined2 *)((int)param_3 + 10);
  uVar4 = *(undefined2 *)((int)param_3 + 0xc);
  uVar20 = (undefined2)((ulong)param_2 >> 0x10);
  puVar17 = (uint *)param_2;
  local_12 = puVar17[2];
  local_c = *(ulong *)((int)param_3 + 0x14);
  local_10 = *(uint *)((int)param_3 + 0x12);
  puVar19 = (undefined1 *)*(undefined2 *)((int)param_3 + 0x24);
  if (puVar19 < (undefined1 *)*(undefined2 *)((int)param_3 + 0x20)) {
    local_20 = (*(int *)((int)param_3 + 0x20) - (int)puVar19) - 1;
  }
  else {
    local_20 = *(int *)((int)param_3 + 0x1c) - (int)puVar19;
  }
  local_1a = (undefined1 *)CONCAT22(*(undefined2 *)((int)param_3 + 0x26),puVar19);
  local_1e = (undefined2 *)CONCAT22(uVar4,puVar3);
  local_16 = *(byte **)param_2;
LAB_15e8_1eff:
  do {
    pbVar7 = local_16;
    switch(*puVar3) {
    case 0:
      if ((0x101 < local_20) && (9 < local_12)) {
        *(ulong *)((int)param_3 + 0x14) = local_c;
        *(uint *)((int)param_3 + 0x12) = local_10;
        puVar17[2] = local_12;
        pbVar12 = (byte *)*param_2;
        uVar10 = *param_2;
        puVar2 = puVar17 + 3;
        uVar11 = *puVar2;
        *puVar2 = *puVar2 + ((int)(byte *)local_16 - uVar10);
        puVar17[4] = (puVar17[4] - (uint)((byte *)local_16 < pbVar12)) +
                     (uint)CARRY2(uVar11,(int)(byte *)local_16 - uVar10);
        *(byte **)param_2 = local_16;
        *(undefined4 *)((int)param_3 + 0x24) = local_1a;
        param_1 = FUN_15e8_286e(param_2,param_3,(int)*(undefined4 *)(puVar3 + 8),
                                (int)((ulong)*(undefined4 *)(puVar3 + 8) >> 0x10),
                                (int)*(undefined4 *)(puVar3 + 6),
                                (int)((ulong)*(undefined4 *)(puVar3 + 6) >> 0x10),
                                (uint)*(byte *)((int)puVar3 + 0xb),(uint)*(byte *)(puVar3 + 5));
        local_16 = *(byte **)param_2;
        local_12 = puVar17[2];
        local_c = *(ulong *)((int)param_3 + 0x14);
        local_10 = *(uint *)((int)param_3 + 0x12);
        local_1a = (undefined1 *)*(undefined4 *)((int)param_3 + 0x24);
        puVar19 = (undefined1 *)local_1a;
        if (puVar19 < (undefined1 *)*(undefined2 *)((int)param_3 + 0x20)) {
          local_20 = (*(int *)((int)param_3 + 0x20) - (int)puVar19) - 1;
        }
        else {
          local_20 = *(int *)((int)param_3 + 0x1c) - (int)puVar19;
        }
        if (param_1 != 0) {
          if (param_1 == 1) {
            uVar9 = 7;
          }
          else {
            uVar9 = 9;
          }
          *puVar3 = uVar9;
          break;
        }
      }
      puVar3[4] = (uint)*(byte *)(puVar3 + 5);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar3 + 6);
      *puVar3 = 1;
    case 1:
      pbVar7 = local_16;
      uVar8 = local_c;
      while( true ) {
        local_c._0_2_ = (uint)uVar8;
        local_c._2_2_ = (uint)(uVar8 >> 0x10);
        local_16 = pbVar7;
        if ((uint)puVar3[4] <= local_10) break;
        if (local_12 == 0) goto LAB_15e8_2706;
        param_1 = 0;
        local_12 = local_12 - 1;
        local_16._0_2_ = (byte *)pbVar7;
        local_16._2_2_ = (undefined2)((ulong)pbVar7 >> 0x10);
        local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
        uVar11 = (uint)*pbVar7;
        uVar15 = 0;
        bVar13 = (byte)local_10;
        uVar10 = local_10 & 0xff;
        while (bVar13 != 0) {
          bVar22 = CARRY2(uVar11,uVar11);
          uVar11 = uVar11 * 2;
          uVar15 = uVar15 * 2 + (uint)bVar22;
          bVar13 = (char)uVar10 - 1;
          uVar10 = (uint)bVar13;
        }
        local_c = CONCAT22(local_c._2_2_ | uVar15,(uint)local_c | uVar11);
        local_10 = local_10 + 8;
        pbVar7 = local_16;
        uVar8 = local_c;
      }
      pbVar12 = (byte *)((*(uint *)(puVar3[4] * 2 + 0x9bc) & (uint)local_c) * 8 + puVar3[2]);
      local_6._2_2_ = puVar3[3];
      for (bVar13 = pbVar12[1]; bVar13 != 0; bVar13 = bVar13 - 1) {
        uVar11 = local_c._2_2_ & 1;
        local_c._2_2_ = local_c._2_2_ >> 1;
        local_c._0_2_ = (uint)(CONCAT12(uVar11 != 0,(uint)local_c) >> 1);
      }
      local_10 = local_10 - pbVar12[1];
      bVar13 = *pbVar12;
      uVar11 = (uint)bVar13;
      if (uVar11 == 0) {
        puVar3[2] = *(undefined2 *)(pbVar12 + 4);
        *puVar3 = 6;
      }
      else if ((bVar13 & 0x10) == 0) {
        if ((bVar13 & 0x40) == 0) {
          puVar3[4] = uVar11;
LAB_15e8_23c8:
          *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(pbVar12 + 4);
        }
        else {
          if ((bVar13 & 0x20) == 0) {
            *local_1e = 9;
            puVar17[10] = 0xab90;
            puVar17[0xb] = (uint)(uint *)&UINT_1628_1620;
LAB_15e8_2752:
            *(ulong *)((int)param_3 + 0x14) = local_c;
            *(uint *)((int)param_3 + 0x12) = local_10;
            puVar17[2] = local_12;
            pbVar12 = (byte *)*param_2;
            uVar10 = *param_2;
            puVar2 = puVar17 + 3;
            uVar11 = *puVar2;
            *puVar2 = *puVar2 + ((int)(byte *)local_16 - uVar10);
            puVar17[4] = (puVar17[4] - (uint)((byte *)local_16 < pbVar12)) +
                         (uint)CARRY2(uVar11,(int)(byte *)local_16 - uVar10);
            *(byte **)param_2 = local_16;
            *(undefined4 *)((int)param_3 + 0x24) = local_1a;
            param_1 = -3;
            goto code_r0x15e82847;
          }
          *puVar3 = 7;
        }
      }
      else {
        puVar3[2] = uVar11 & 0xf;
        puVar3[1] = *(undefined2 *)(pbVar12 + 4);
        *puVar3 = 2;
      }
      break;
    case 2:
      uVar11 = puVar3[2];
      for (; local_10 < uVar11; local_10 = local_10 + 8) {
        if (local_12 == 0) {
          local_12 = 0;
          local_16 = pbVar7;
          goto LAB_15e8_270c;
        }
        param_1 = 0;
        local_12 = local_12 - 1;
        local_16._0_2_ = (byte *)pbVar7;
        local_16._2_2_ = (undefined2)((ulong)pbVar7 >> 0x10);
        local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
        uVar10 = (uint)*pbVar7;
        uVar15 = 0;
        bVar13 = (byte)local_10;
        uVar14 = local_10 & 0xff;
        while (bVar13 != 0) {
          bVar22 = CARRY2(uVar10,uVar10);
          uVar10 = uVar10 * 2;
          uVar15 = uVar15 * 2 + (uint)bVar22;
          bVar13 = (char)uVar14 - 1;
          uVar14 = (uint)bVar13;
        }
        local_c._2_2_ = (uint)(local_c >> 0x10);
        local_c = CONCAT22(local_c._2_2_ | uVar15,(uint)local_c | uVar10);
        pbVar7 = local_16;
      }
      puVar3[1] = puVar3[1] + (*(uint *)(uVar11 * 2 + 0x9bc) & (uint)local_c);
      local_e = (byte)uVar11;
      local_c = local_c >> (local_e & 0x1f);
      local_10 = local_10 - uVar11;
      puVar3[4] = (uint)*(byte *)((int)puVar3 + 0xb);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar3 + 8);
      *puVar3 = 3;
    case 3:
      local_16 = pbVar7;
      pbVar7 = local_16;
      uVar8 = local_c;
      while( true ) {
        local_c._0_2_ = (uint)uVar8;
        local_c._2_2_ = (uint)(uVar8 >> 0x10);
        local_16 = pbVar7;
        if ((uint)puVar3[4] <= local_10) break;
        if (local_12 == 0) goto LAB_15e8_2706;
        param_1 = 0;
        local_12 = local_12 - 1;
        local_16._0_2_ = (byte *)pbVar7;
        local_16._2_2_ = (undefined2)((ulong)pbVar7 >> 0x10);
        local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
        uVar11 = (uint)*pbVar7;
        uVar15 = 0;
        bVar13 = (byte)local_10;
        uVar10 = local_10 & 0xff;
        while (bVar13 != 0) {
          bVar22 = CARRY2(uVar11,uVar11);
          uVar11 = uVar11 * 2;
          uVar15 = uVar15 * 2 + (uint)bVar22;
          bVar13 = (char)uVar10 - 1;
          uVar10 = (uint)bVar13;
        }
        local_c = CONCAT22(local_c._2_2_ | uVar15,(uint)local_c | uVar11);
        local_10 = local_10 + 8;
        pbVar7 = local_16;
        uVar8 = local_c;
      }
      pbVar12 = (byte *)((*(uint *)(puVar3[4] * 2 + 0x9bc) & (uint)local_c) * 8 + puVar3[2]);
      local_6._2_2_ = puVar3[3];
      for (bVar13 = pbVar12[1]; bVar13 != 0; bVar13 = bVar13 - 1) {
        uVar11 = local_c._2_2_ & 1;
        local_c._2_2_ = local_c._2_2_ >> 1;
        local_c._0_2_ = (uint)(CONCAT12(uVar11 != 0,(uint)local_c) >> 1);
      }
      local_10 = local_10 - pbVar12[1];
      bVar13 = *pbVar12;
      if ((bVar13 & 0x10) == 0) {
        if ((bVar13 & 0x40) != 0) {
          *local_1e = 9;
          puVar17[10] = 0xabac;
          puVar17[0xb] = (uint)(uint *)&UINT_1628_1620;
          goto LAB_15e8_2752;
        }
        puVar3[4] = (uint)bVar13;
        goto LAB_15e8_23c8;
      }
      puVar3[2] = bVar13 & 0xf;
      puVar3[3] = *(undefined2 *)(pbVar12 + 4);
      *puVar3 = 4;
      break;
    case 4:
      uVar11 = puVar3[2];
      uVar8 = local_c;
      while( true ) {
        local_c._0_2_ = (uint)uVar8;
        local_c._2_2_ = (uint)(uVar8 >> 0x10);
        if (uVar11 <= local_10) break;
        if (local_12 == 0) {
          local_12 = 0;
          local_16 = pbVar7;
          local_c = uVar8;
          goto LAB_15e8_270c;
        }
        param_1 = 0;
        local_12 = local_12 - 1;
        local_16._0_2_ = (byte *)pbVar7;
        local_16._2_2_ = (undefined2)((ulong)pbVar7 >> 0x10);
        local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
        uVar10 = (uint)*pbVar7;
        uVar15 = 0;
        bVar13 = (byte)local_10;
        uVar14 = local_10 & 0xff;
        while (bVar13 != 0) {
          bVar22 = CARRY2(uVar10,uVar10);
          uVar10 = uVar10 * 2;
          uVar15 = uVar15 * 2 + (uint)bVar22;
          bVar13 = (char)uVar14 - 1;
          uVar14 = (uint)bVar13;
        }
        local_c = CONCAT22(local_c._2_2_ | uVar15,(uint)local_c | uVar10);
        local_10 = local_10 + 8;
        puVar21 = unaff_SS;
        pbVar7 = local_16;
        uVar8 = local_c;
      }
      puVar3[3] = puVar3[3] + (*(uint *)(uVar11 * 2 + 0x9bc) & (uint)local_c);
      bVar13 = (byte)uVar11;
      uVar10 = uVar11 & 0xff;
      while (bVar13 != 0) {
        uVar15 = local_c._2_2_ & 1;
        local_c._2_2_ = local_c._2_2_ >> 1;
        local_c._0_2_ = (uint)(CONCAT12(uVar15 != 0,(uint)local_c) >> 1);
        bVar13 = (char)uVar10 - 1;
        uVar10 = (uint)bVar13;
      }
      local_10 = local_10 - uVar11;
      *puVar3 = 5;
    case 5:
      local_16 = pbVar7;
      if ((uint)((int)(undefined1 *)local_1a - *(int *)((int)param_3 + 0x18)) < (uint)puVar3[3]) {
        iVar5 = *(int *)((int)param_3 + 0x1c) + (-puVar3[3] - *(int *)((int)param_3 + 0x18));
        iVar16 = *(int *)((int)param_3 + 0x1e);
      }
      else {
        iVar5 = -puVar3[3];
        iVar16 = local_1a._2_2_;
      }
      local_6 = (undefined1 *)CONCAT22(iVar16,(undefined1 *)local_1a + iVar5);
      puVar19 = (undefined1 *)local_1a;
      if (puVar3[1] != 0) {
        do {
          puVar6 = local_6;
          puVar18 = puVar19;
          if (local_20 == 0) {
            if ((((undefined1 *)*(undefined2 *)((int)param_3 + 0x1c) == puVar19) &&
                (*(int *)((int)param_3 + 0x1e) == local_1a._2_2_)) &&
               (*(long *)((int)param_3 + 0x18) != *(long *)((int)param_3 + 0x20))) {
              puVar19 = (undefined1 *)*(undefined2 *)((int)param_3 + 0x18);
              local_1a._2_2_ = *(int *)((int)param_3 + 0x1a);
              if (puVar19 < (undefined1 *)*(undefined2 *)((int)param_3 + 0x20)) {
                local_20 = (*(int *)((int)param_3 + 0x20) - (int)puVar19) - 1;
              }
              else {
                local_20 = *(int *)((int)param_3 + 0x1c) - (int)puVar19;
              }
            }
            puVar18 = puVar19;
            if (local_20 == 0) {
              *(undefined2 *)((int)param_3 + 0x24) = puVar19;
              *(int *)((int)param_3 + 0x26) = local_1a._2_2_;
              param_1 = FUN_15e8_3bee(param_1,param_2,param_3);
              puVar18 = (undefined1 *)*(undefined2 *)((int)param_3 + 0x24);
              local_1a._2_2_ = *(int *)((int)param_3 + 0x26);
              if (puVar18 < (undefined1 *)*(undefined2 *)((int)param_3 + 0x20)) {
                local_20 = (*(int *)((int)param_3 + 0x20) - (int)puVar18) - 1;
              }
              else {
                local_20 = *(int *)((int)param_3 + 0x1c) - (int)puVar18;
              }
              if ((((undefined1 *)*(undefined2 *)((int)param_3 + 0x1c) == puVar18) &&
                  (*(int *)((int)param_3 + 0x1e) == local_1a._2_2_)) &&
                 (*(long *)((int)param_3 + 0x18) != *(long *)((int)param_3 + 0x20))) {
                puVar18 = (undefined1 *)*(undefined2 *)((int)param_3 + 0x18);
                local_1a._2_2_ = *(int *)((int)param_3 + 0x1a);
                if (puVar18 < (undefined1 *)*(undefined2 *)((int)param_3 + 0x20)) {
                  local_20 = (*(int *)((int)param_3 + 0x20) - (int)puVar18) - 1;
                }
                else {
                  local_20 = *(int *)((int)param_3 + 0x1c) - (int)puVar18;
                }
              }
              if (local_20 == 0) {
                local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,puVar18);
                goto LAB_15e8_27b1;
              }
            }
          }
          param_1 = 0;
          local_6 = (undefined1 *)CONCAT22(local_6._2_2_,(undefined1 *)local_6 + 1);
          puVar19 = puVar18 + 1;
          *puVar18 = *puVar6;
          local_20 = local_20 - 1;
          if ((undefined1 *)*(undefined4 *)((int)param_3 + 0x1c) == local_6) {
            local_6 = (undefined1 *)*(undefined4 *)((int)param_3 + 0x18);
          }
          local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,puVar19);
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
        local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,puVar19);
      }
      *local_1e = 0;
      break;
    case 6:
      puVar19 = (undefined1 *)local_1a;
      if (local_20 != 0) goto LAB_15e8_22e9;
      if ((((undefined1 *)*(undefined2 *)((int)param_3 + 0x1c) == (undefined1 *)local_1a) &&
          (*(int *)((int)param_3 + 0x1e) == local_1a._2_2_)) &&
         (*(long *)((int)param_3 + 0x18) != *(long *)((int)param_3 + 0x20))) {
        puVar19 = (undefined1 *)*(undefined2 *)((int)param_3 + 0x18);
        local_1a = (undefined1 *)
                   CONCAT22(*(undefined2 *)((int)param_3 + 0x1a),(undefined1 *)local_1a);
        if (puVar19 < (undefined1 *)*(undefined2 *)((int)param_3 + 0x20)) {
          local_20 = (*(int *)((int)param_3 + 0x20) - (int)puVar19) - 1;
        }
        else {
          local_20 = *(int *)((int)param_3 + 0x1c) - (int)puVar19;
        }
      }
      if (local_20 != 0) goto LAB_15e8_22e9;
      *(undefined2 *)((int)param_3 + 0x24) = puVar19;
      *(undefined2 *)((int)param_3 + 0x26) = local_1a._2_2_;
      param_1 = FUN_15e8_3bee(param_1,param_2,param_3);
      puVar19 = (undefined1 *)*(undefined2 *)((int)param_3 + 0x24);
      local_1a = (undefined1 *)((ulong)*(uint *)((int)param_3 + 0x26) << 0x10);
      if (puVar19 < (undefined1 *)*(undefined2 *)((int)param_3 + 0x20)) {
        local_20 = (*(int *)((int)param_3 + 0x20) - (int)puVar19) - 1;
      }
      else {
        local_20 = *(int *)((int)param_3 + 0x1c) - (int)puVar19;
      }
      if ((((undefined1 *)*(undefined2 *)((int)param_3 + 0x1c) == puVar19) &&
          (*(uint *)((int)param_3 + 0x1e) == *(uint *)((int)param_3 + 0x26))) &&
         (*(long *)((int)param_3 + 0x18) != *(long *)((int)param_3 + 0x20))) {
        puVar19 = (undefined1 *)*(undefined2 *)((int)param_3 + 0x18);
        local_1a = (undefined1 *)((ulong)*(uint *)((int)param_3 + 0x1a) << 0x10);
        if (puVar19 < (undefined1 *)*(undefined2 *)((int)param_3 + 0x20)) {
          local_20 = (*(int *)((int)param_3 + 0x20) - (int)puVar19) - 1;
        }
        else {
          local_20 = *(int *)((int)param_3 + 0x1c) - (int)puVar19;
        }
      }
      if (local_20 != 0) goto LAB_15e8_22e9;
      local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,puVar19);
      goto LAB_15e8_270c;
    case 7:
      *(undefined4 *)((int)param_3 + 0x24) = local_1a;
      param_1 = FUN_15e8_3bee(param_1,param_2,param_3);
      local_1a = (undefined1 *)*(undefined4 *)((int)param_3 + 0x24);
      if (*(long *)((int)param_3 + 0x20) == *(long *)((int)param_3 + 0x24)) {
        *local_1e = 8;
LAB_15e8_27fa:
        *(ulong *)((int)param_3 + 0x14) = local_c;
        *(uint *)((int)param_3 + 0x12) = local_10;
        puVar17[2] = local_12;
        pbVar12 = (byte *)*param_2;
        uVar10 = *param_2;
        puVar2 = puVar17 + 3;
        uVar11 = *puVar2;
        *puVar2 = *puVar2 + ((int)(byte *)local_16 - uVar10);
        puVar17[4] = (puVar17[4] - (uint)((byte *)local_16 < pbVar12)) +
                     (uint)CARRY2(uVar11,(int)(byte *)local_16 - uVar10);
        *(byte **)param_2 = local_16;
        *(undefined4 *)((int)param_3 + 0x24) = local_1a;
        param_1 = 1;
      }
      else {
        *(ulong *)((int)param_3 + 0x14) = local_c;
        *(uint *)((int)param_3 + 0x12) = local_10;
        puVar17[2] = local_12;
        pbVar12 = (byte *)*param_2;
        uVar10 = *param_2;
        puVar2 = puVar17 + 3;
        uVar11 = *puVar2;
        *puVar2 = *puVar2 + ((int)(byte *)local_16 - uVar10);
        puVar17[4] = (puVar17[4] - (uint)((byte *)local_16 < pbVar12)) +
                     (uint)CARRY2(uVar11,(int)(byte *)local_16 - uVar10);
        *(byte **)param_2 = local_16;
        *(undefined4 *)((int)param_3 + 0x24) = local_1a;
      }
code_r0x15e82847:
      FUN_15e8_3bee(param_1,param_2,param_3);
      return;
    case 8:
      goto LAB_15e8_27fa;
    case 9:
      goto LAB_15e8_2752;
    default:
      *(ulong *)((int)param_3 + 0x14) = local_c;
      *(uint *)((int)param_3 + 0x12) = local_10;
      puVar17[2] = local_12;
      pbVar12 = (byte *)*param_2;
      uVar10 = *param_2;
      puVar2 = puVar17 + 3;
      uVar11 = *puVar2;
      *puVar2 = *puVar2 + ((int)(byte *)local_16 - uVar10);
      puVar17[4] = (puVar17[4] - (uint)((byte *)local_16 < pbVar12)) +
                   (uint)CARRY2(uVar11,(int)(byte *)local_16 - uVar10);
      *(byte **)param_2 = local_16;
      *(undefined4 *)((int)param_3 + 0x24) = local_1a;
      param_1 = -2;
      goto code_r0x15e82847;
    }
  } while( true );
LAB_15e8_22e9:
  *puVar19 = *(undefined1 *)(puVar3 + 2);
  local_20 = local_20 - 1;
  param_1 = 0;
  *local_1e = 0;
  local_1a = (undefined1 *)CONCAT22(local_1a._2_2_,puVar19 + 1);
  goto LAB_15e8_1eff;
LAB_15e8_2706:
  local_c = uVar8;
  local_12 = 0;
LAB_15e8_270c:
LAB_15e8_27b1:
  *(undefined2 *)((int)param_3 + 0x14) = (uint)local_c;
  *(undefined2 *)((int)param_3 + 0x16) = local_c._2_2_;
  *(uint *)((int)param_3 + 0x12) = local_10;
  puVar17[2] = local_12;
  pbVar12 = (byte *)*param_2;
  uVar10 = *param_2;
  puVar2 = puVar17 + 3;
  uVar11 = *puVar2;
  *puVar2 = *puVar2 + ((int)(byte *)local_16 - uVar10);
  puVar17[4] = (puVar17[4] - (uint)((byte *)local_16 < pbVar12)) +
               (uint)CARRY2(uVar11,(int)(byte *)local_16 - uVar10);
  *(byte **)param_2 = local_16;
  *(undefined4 *)((int)param_3 + 0x24) = local_1a;
  goto code_r0x15e82847;
}


