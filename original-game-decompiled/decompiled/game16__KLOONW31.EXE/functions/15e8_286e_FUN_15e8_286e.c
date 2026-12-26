
/* ==== FUN_15e8_286e @ 15e8:286e ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_286e(uint * param_1, undefined4 param_2, int param_3, undefined2 param_4, int param_5, undefined2 param_6, int param_7, int param_8)
 * body: 15e8:286e-15e8:2954;15e8:2956-15e8:2d68;15e8:2d6a-15e8:2de4
 */

undefined2 __stdcall16far
FUN_15e8_286e(uint *param_1,undefined4 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  bool bVar17;
  undefined4 local_2c;
  uint local_1c;
  uint local_1a;
  undefined4 local_18;
  uint local_14;
  undefined4 local_12;
  uint local_e;
  sbyte local_c;
  undefined4 local_a;
  
  uVar15 = (undefined2)((ulong)param_1 >> 0x10);
  puVar12 = (uint *)param_1;
  local_18 = *(byte **)param_1;
  local_14 = puVar12[2];
  local_a = *(ulong *)((int)param_2 + 0x14);
  local_e = *(uint *)((int)param_2 + 0x12);
  pbVar5 = (byte *)*(undefined2 *)((int)param_2 + 0x24);
  if (pbVar5 < (byte *)*(undefined2 *)((int)param_2 + 0x20)) {
    local_1c = (*(int *)((int)param_2 + 0x20) - (int)pbVar5) - 1;
  }
  else {
    local_1c = *(int *)((int)param_2 + 0x1c) - (int)pbVar5;
  }
  local_12 = (byte *)CONCAT22(*(undefined2 *)((int)param_2 + 0x26),pbVar5);
  uVar2 = *(uint *)(param_8 * 2 + 0x9bc);
  uVar3 = *(uint *)(param_7 * 2 + 0x9bc);
LAB_15e8_28d9:
  pbVar4 = local_12;
  if (local_e < 0x14) {
    local_14 = local_14 - (0x1b - local_e >> 3);
    uVar16 = (undefined2)((ulong)local_18 >> 0x10);
    pbVar5 = (byte *)local_18;
    do {
      pbVar14 = pbVar5 + 1;
      uVar11 = (uint)*pbVar5;
      uVar9 = 0;
      bVar6 = (byte)local_e;
      uVar10 = local_e;
      while (bVar6 != 0) {
        bVar17 = CARRY2(uVar11,uVar11);
        uVar11 = uVar11 * 2;
        uVar9 = uVar9 * 2 + (uint)bVar17;
        bVar6 = (char)uVar10 - 1;
        uVar10 = (uint)bVar6;
      }
      local_a = CONCAT22(local_a._2_2_ | uVar9,(uint)local_a | uVar11);
      local_e = local_e + 8;
      pbVar5 = pbVar14;
    } while (local_e < 0x14);
    local_18 = (byte *)CONCAT22(uVar16,pbVar14);
  }
  pbVar5 = (byte *)(((uint)local_a & uVar2) * 8 + param_5);
  uVar11 = (uint)*pbVar5;
  uVar16 = param_6;
  if (uVar11 != 0) {
LAB_15e8_296a:
    bVar6 = pbVar5[1];
    for (; bVar6 != 0; bVar6 = bVar6 - 1) {
      uVar9 = local_a._2_2_ & 1;
      local_a._2_2_ = local_a._2_2_ >> 1;
      local_a._0_2_ = (uint)(CONCAT12(uVar9 != 0,(uint)local_a) >> 1);
    }
    local_e = local_e - pbVar5[1];
    if ((uVar11 & 0x10) == 0) {
      if ((uVar11 & 0x40) == 0) goto code_r0x15e8299b;
      if ((uVar11 & 0x20) != 0) {
        uVar9 = (int)(byte *)local_18 - (local_e >> 3);
        *(ulong *)((int)param_2 + 0x14) = local_a;
        *(uint *)((int)param_2 + 0x12) = local_e & 7;
        puVar12[2] = local_14 + (local_e >> 3);
        uVar3 = *param_1;
        uVar11 = *param_1;
        puVar1 = puVar12 + 3;
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (uVar9 - uVar11);
        puVar12[4] = (puVar12[4] - (uint)(uVar9 < uVar3)) + (uint)CARRY2(uVar2,uVar9 - uVar11);
        *param_1 = uVar9;
        puVar12[1] = local_18._2_2_;
        *(undefined4 *)((int)param_2 + 0x24) = local_12;
        return 1;
      }
      puVar12[10] = 0xabe6;
      puVar12[0xb] = (uint)(uint *)&UINT_1628_1620;
      uVar9 = (int)(byte *)local_18 - (local_e >> 3);
      *(ulong *)((int)param_2 + 0x14) = local_a;
      *(uint *)((int)param_2 + 0x12) = local_e & 7;
      puVar12[2] = local_14 + (local_e >> 3);
      uVar3 = *param_1;
      uVar11 = *param_1;
      puVar1 = puVar12 + 3;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + (uVar9 - uVar11);
      puVar12[4] = (puVar12[4] - (uint)(uVar9 < uVar3)) + (uint)CARRY2(uVar2,uVar9 - uVar11);
    }
    else {
      uVar11 = uVar11 & 0xf;
      local_1a = (*(uint *)(uVar11 * 2 + 0x9bc) & (uint)local_a) + *(int *)(pbVar5 + 4);
      bVar6 = (byte)uVar11;
      uVar9 = uVar11;
      while (bVar6 != 0) {
        uVar10 = local_a._2_2_ & 1;
        local_a._2_2_ = local_a._2_2_ >> 1;
        local_a._0_2_ = (uint)(CONCAT12(uVar10 != 0,(uint)local_a) >> 1);
        bVar6 = (char)uVar9 - 1;
        uVar9 = (uint)bVar6;
      }
      local_e = local_e - uVar11;
      if (local_e < 0xf) {
        local_14 = local_14 - (0x16 - local_e >> 3);
        do {
          pbVar5 = (byte *)local_18 + 1;
          uVar11 = (uint)*(byte *)local_18;
          uVar9 = 0;
          bVar6 = (byte)local_e;
          uVar10 = local_e & 0xff;
          while (bVar6 != 0) {
            bVar17 = CARRY2(uVar11,uVar11);
            uVar11 = uVar11 * 2;
            uVar9 = uVar9 * 2 + (uint)bVar17;
            bVar6 = (char)uVar10 - 1;
            uVar10 = (uint)bVar6;
          }
          local_a = CONCAT22(local_a._2_2_ | uVar9,(uint)local_a | uVar11);
          local_e = local_e + 8;
          local_18._0_2_ = pbVar5;
        } while (local_e < 0xf);
        local_18 = (byte *)CONCAT22(local_18._2_2_,pbVar5);
      }
      pbVar5 = (byte *)(((uint)local_a & uVar3) * 8 + param_3);
      bVar6 = *pbVar5;
      uVar16 = param_4;
      while( true ) {
        bVar7 = pbVar5[1];
        for (; bVar7 != 0; bVar7 = bVar7 - 1) {
          uVar11 = local_a._2_2_ & 1;
          local_a._2_2_ = local_a._2_2_ >> 1;
          local_a._0_2_ = (uint)(CONCAT12(uVar11 != 0,(uint)local_a) >> 1);
        }
        local_e = local_e - pbVar5[1];
        if ((bVar6 & 0x10) != 0) {
          uVar11 = bVar6 & 0xf;
          if (local_e < uVar11) {
            local_14 = local_14 - ((uVar11 - local_e) + 7 >> 3);
            do {
              pbVar14 = (byte *)local_18 + 1;
              uVar9 = (uint)*(byte *)local_18;
              uVar10 = 0;
              bVar6 = (byte)local_e;
              uVar8 = local_e & 0xff;
              while (bVar6 != 0) {
                bVar17 = CARRY2(uVar9,uVar9);
                uVar9 = uVar9 * 2;
                uVar10 = uVar10 * 2 + (uint)bVar17;
                bVar6 = (char)uVar8 - 1;
                uVar8 = (uint)bVar6;
              }
              local_a = CONCAT22(local_a._2_2_ | uVar10,(uint)local_a | uVar9);
              local_e = local_e + 8;
              local_18._0_2_ = pbVar14;
            } while (local_e < uVar11);
            local_18 = (byte *)CONCAT22(local_18._2_2_,pbVar14);
          }
          uVar9 = (*(uint *)(uVar11 * 2 + 0x9bc) & (uint)local_a) + *(int *)(pbVar5 + 4);
          local_c = (sbyte)uVar11;
          local_a = local_a >> local_c;
          local_e = local_e - uVar11;
          local_1c = local_1c - local_1a;
          if ((uint)((int)(byte *)local_12 - *(int *)((int)param_2 + 0x18)) < uVar9) {
            uVar9 = uVar9 - ((int)(byte *)local_12 - *(int *)((int)param_2 + 0x18));
            pbVar5 = (byte *)-(uVar9 - *(int *)((int)param_2 + 0x1c));
            uVar16 = *(undefined2 *)((int)param_2 + 0x1e);
            if (uVar9 < local_1a) {
              local_1a = local_1a - uVar9;
              do {
                pbVar14 = (byte *)local_12 + 1;
                *(byte *)local_12 = *pbVar5;
                uVar9 = uVar9 - 1;
                pbVar5 = pbVar5 + 1;
                local_12._0_2_ = pbVar14;
              } while (uVar9 != 0);
              local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar14);
              uVar16 = (undefined2)((ulong)*(undefined4 *)((int)param_2 + 0x18) >> 0x10);
              pbVar5 = (byte *)(byte *)*(undefined4 *)((int)param_2 + 0x18);
            }
          }
          else {
            pbVar14 = (byte *)local_12 + -uVar9;
            *local_12 = *pbVar14;
            pbVar5 = pbVar14 + 2;
            ((byte *)local_12)[1] = pbVar14[1];
            local_1a = local_1a - 2;
            local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 2);
            uVar16 = local_12._2_2_;
          }
          pbVar14 = (byte *)local_12;
          do {
            pbVar13 = pbVar14 + 1;
            *pbVar14 = *pbVar5;
            local_1a = local_1a - 1;
            pbVar5 = pbVar5 + 1;
            pbVar14 = pbVar13;
          } while (local_1a != 0);
          local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar13);
          goto LAB_15e8_2c23;
        }
        if ((bVar6 & 0x40) != 0) break;
        pbVar14 = (byte *)((*(uint *)((uint)bVar6 * 2 + 0x9bc) & (uint)local_a) * 8 +
                          *(int *)(pbVar5 + 4));
        uVar16 = *(undefined2 *)(pbVar5 + 6);
        bVar6 = *pbVar14;
        pbVar5 = pbVar14;
      }
      puVar12[10] = 0xabd0;
      puVar12[0xb] = (uint)(uint *)&UINT_1628_1620;
      uVar9 = (int)(byte *)local_18 - (local_e >> 3);
      *(ulong *)((int)param_2 + 0x14) = local_a;
      *(uint *)((int)param_2 + 0x12) = local_e & 7;
      puVar12[2] = local_14 + (local_e >> 3);
      uVar3 = *param_1;
      uVar11 = *param_1;
      puVar1 = puVar12 + 3;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + (uVar9 - uVar11);
      puVar12[4] = (puVar12[4] - (uint)(uVar9 < uVar3)) + (uint)CARRY2(uVar2,uVar9 - uVar11);
    }
    *param_1 = uVar9;
    puVar12[1] = local_18._2_2_;
    *(undefined4 *)((int)param_2 + 0x24) = local_12;
    return 0xfffd;
  }
  local_a = local_a >> (pbVar5[1] & 0x1f);
  local_e = local_e - pbVar5[1];
  bVar6 = pbVar5[4];
  goto LAB_15e8_2c17;
code_r0x15e8299b:
  pbVar14 = (byte *)((*(uint *)(uVar11 * 2 + 0x9bc) & (uint)local_a) * 8 + *(int *)(pbVar5 + 4));
  uVar16 = *(undefined2 *)(pbVar5 + 6);
  uVar11 = (uint)*pbVar14;
  pbVar5 = pbVar14;
  if (*pbVar14 == 0) goto code_r0x15e829c0;
  goto LAB_15e8_296a;
code_r0x15e829c0:
  for (bVar6 = pbVar14[1]; bVar6 != 0; bVar6 = bVar6 - 1) {
    uVar11 = local_a._2_2_ & 1;
    local_a._2_2_ = local_a._2_2_ >> 1;
    local_a._0_2_ = (uint)(CONCAT12(uVar11 != 0,(uint)local_a) >> 1);
  }
  local_e = local_e - pbVar14[1];
  bVar6 = pbVar14[4];
LAB_15e8_2c17:
  local_12 = (byte *)CONCAT22(local_12._2_2_,(byte *)local_12 + 1);
  *pbVar4 = bVar6;
  local_1c = local_1c - 1;
LAB_15e8_2c23:
  if ((local_1c < 0x102) || (local_14 < 10)) {
    uVar9 = (int)(byte *)local_18 - (local_e >> 3);
    *(ulong *)((int)param_2 + 0x14) = local_a;
    *(uint *)((int)param_2 + 0x12) = local_e & 7;
    puVar12[2] = local_14 + (local_e >> 3);
    local_2c = CONCAT22(local_18._2_2_,uVar9);
    uVar3 = *param_1;
    uVar11 = *param_1;
    puVar1 = puVar12 + 3;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + (uVar9 - uVar11);
    puVar12[4] = (puVar12[4] - (uint)(uVar9 < uVar3)) + (uint)CARRY2(uVar2,uVar9 - uVar11);
    *(undefined4 *)param_1 = local_2c;
    *(undefined4 *)((int)param_2 + 0x24) = local_12;
    return 0;
  }
  goto LAB_15e8_28d9;
}


