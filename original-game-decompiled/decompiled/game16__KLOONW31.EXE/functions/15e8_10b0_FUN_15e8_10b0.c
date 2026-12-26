
/* ==== FUN_15e8_10b0 @ 15e8:10b0 ==== 
 * signature: undefined __stdcall16far FUN_15e8_10b0(uint param_1, uint * param_2, uint * param_3)
 * body: 15e8:10b0-15e8:110b;15e8:1120-15e8:1136;15e8:1138-15e8:1222;15e8:1224-15e8:1290;15e8:1292-15e8:12a4;15e8:12a6-15e8:12da;15e8:12dc-15e8:12e0;15e8:12e2-15e8:1322;15e8:1324-15e8:1362;15e8:1364-15e8:13d2;15e8:13d4-15e8:13f0;15e8:13f2-15e8:1466;15e8:1468-15e8:16c0;15e8:16c2-15e8:1748;15e8:174a-15e8:1760;15e8:1762-15e8:1adc;15e8:1ade-15e8:1b2c;15e8:1b2e-15e8:1b6a;15e8:1b6c-15e8:1bb8;15e8:1bba-15e8:1c7c;15e8:1c7e-15e8:1ce6;15e8:1ce8-15e8:1cf2;15e8:1cf4-15e8:1d92;15e8:1d94-15e8:1df0
 */

void __stdcall16far FUN_15e8_10b0(uint param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  ulong uVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  byte *pbVar17;
  undefined2 *puVar18;
  undefined2 uVar19;
  undefined2 unaff_SS;
  undefined2 uVar20;
  bool bVar21;
  undefined2 *puVar22;
  undefined4 uVar23;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_16;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar20 = (undefined2)((ulong)param_3 >> 0x10);
  puVar15 = (uint *)param_3;
  local_12 = ((uint *)param_2)[2];
  pbVar6 = (byte *)puVar15[0x12];
  if (pbVar6 < (byte *)puVar15[0x10]) {
    iVar4 = (puVar15[0x10] - (int)pbVar6) + -1;
  }
  else {
    iVar4 = puVar15[0xe] - (int)pbVar6;
  }
  local_6 = (undefined2 *)CONCAT22(iVar4,(undefined2 *)local_6);
  local_1c = (byte *)CONCAT22(puVar15[0x13],pbVar6);
  local_16 = *(byte **)param_2;
  local_e = puVar15[9];
  local_a = *(ulong *)(puVar15 + 10);
LAB_15e8_1a5c:
  uVar7 = local_a;
  uVar16 = local_e;
  switch(*param_3) {
  case 0:
    pbVar2 = local_16;
    while( true ) {
      local_a._0_2_ = (uint)uVar7;
      local_a._2_2_ = (uint)(uVar7 >> 0x10);
      local_16 = pbVar2;
      if (2 < uVar16) break;
      if (local_12 == 0) goto LAB_15e8_1ac8;
      param_1 = 0;
      local_12 = local_12 - 1;
      local_16._0_2_ = (byte *)pbVar2;
      local_16._2_2_ = (undefined2)((ulong)pbVar2 >> 0x10);
      local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
      uVar5 = (uint)*pbVar2;
      uVar13 = 0;
      bVar8 = (byte)uVar16;
      uVar11 = uVar16 & 0xff;
      while (bVar8 != 0) {
        bVar21 = CARRY2(uVar5,uVar5);
        uVar5 = uVar5 * 2;
        uVar13 = uVar13 * 2 + (uint)bVar21;
        bVar8 = (char)uVar11 - 1;
        uVar11 = (uint)bVar8;
      }
      local_a = CONCAT22(local_a._2_2_ | uVar13,(uint)local_a | uVar5);
      uVar16 = uVar16 + 8;
      pbVar2 = local_16;
      uVar7 = local_a;
    }
    puVar15[8] = (uint)local_a & 1;
    uVar5 = ((uint)local_a & 7) >> 1;
    if (uVar5 == 0) {
      uVar7 = uVar7 >> 3;
      local_a._2_2_ = local_a._2_2_ >> 3;
      uVar11 = uVar16 - 3 & 7;
      bVar8 = (byte)uVar11;
      uVar5 = uVar11;
      while (bVar8 != 0) {
        uVar13 = local_a._2_2_ & 1;
        local_a._2_2_ = local_a._2_2_ >> 1;
        uVar7 = ((ulong)(uVar13 != 0) << 0x10 | uVar7 & 0xffff) >> 1;
        bVar8 = (char)uVar5 - 1;
        uVar5 = (uint)bVar8;
      }
      *param_3 = 1;
      local_e = (uVar16 - 3) - uVar11;
      local_a = CONCAT22(local_a._2_2_,(int)uVar7);
    }
    else {
      local_a = uVar7;
      if (uVar5 == 1) {
        FUN_15e8_3a4a((undefined4 *)CONCAT22(unaff_SS,&local_24),
                      (undefined4 *)CONCAT22(unaff_SS,&local_20),(uint *)CONCAT22(unaff_SS,&local_c)
                      ,(undefined2 *)CONCAT22(unaff_SS,&local_6));
        puVar22 = FUN_15e8_1e3a((int)(uint *)param_2,param_2._2_2_,local_24,local_20,(char)local_c,
                                (char)local_6);
        uVar5 = (uint)((ulong)puVar22 >> 0x10);
        puVar15[5] = (uint)(undefined2 *)puVar22;
        puVar15[6] = uVar5;
        local_e = uVar16;
        if (uVar5 == 0 && puVar15[5] == 0) {
LAB_15e8_1ae1:
          *(ulong *)(puVar15 + 10) = local_a;
          puVar15[9] = local_e;
          ((uint *)param_2)[2] = local_12;
          pbVar6 = (byte *)*param_2;
          uVar5 = *param_2;
          puVar1 = (uint *)param_2 + 3;
          uVar16 = *puVar1;
          *puVar1 = *puVar1 + ((int)(byte *)local_16 - uVar5);
          ((uint *)param_2)[4] =
               (((uint *)param_2)[4] - (uint)((byte *)local_16 < pbVar6)) +
               (uint)CARRY2(uVar16,(int)(byte *)local_16 - uVar5);
          *(byte **)param_2 = local_16;
          *(byte **)(puVar15 + 0x12) = local_1c;
LAB_15e8_1cde:
          param_1 = 0xfffc;
          goto code_r0x15e81de7;
        }
        (puVar15 + 1)[0] = 0;
        (puVar15 + 1)[1] = 0;
        (puVar15 + 3)[0] = 0;
        (puVar15 + 3)[1] = 0;
        local_a = local_a >> 3;
        local_e = uVar16 - 3;
        *param_3 = 6;
      }
      else {
        if (uVar5 != 2) goto code_r0x15e81318;
        local_a = uVar7 >> 3;
        local_e = uVar16 - 3;
        *param_3 = 3;
      }
    }
    goto LAB_15e8_1a5c;
  case 1:
    pbVar2 = local_16;
    while( true ) {
      local_a._0_2_ = (uint)uVar7;
      local_a._2_2_ = (uint)(uVar7 >> 0x10);
      local_16 = pbVar2;
      if (0x1f < uVar16) break;
      if (local_12 == 0) goto LAB_15e8_1ac8;
      param_1 = 0;
      local_12 = local_12 - 1;
      local_16._0_2_ = (byte *)pbVar2;
      local_16._2_2_ = (undefined2)((ulong)pbVar2 >> 0x10);
      local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
      uVar5 = (uint)*pbVar2;
      uVar11 = 0;
      bVar8 = (byte)uVar16;
      uVar13 = uVar16 & 0xff;
      while (bVar8 != 0) {
        bVar21 = CARRY2(uVar5,uVar5);
        uVar5 = uVar5 * 2;
        uVar11 = uVar11 * 2 + (uint)bVar21;
        bVar8 = (char)uVar13 - 1;
        uVar13 = (uint)bVar8;
      }
      local_a = CONCAT22(local_a._2_2_ | uVar11,(uint)local_a | uVar5);
      uVar16 = uVar16 + 8;
      pbVar2 = local_16;
      uVar7 = local_a;
    }
    if (~local_a._2_2_ == (uint)local_a) {
      puVar15[1] = ~local_a._2_2_;
      local_e = 0;
      local_a = 0;
      uVar16 = -(uint)(puVar15[1] != 0) & 2;
LAB_15e8_12a0:
      *param_3 = uVar16;
      goto LAB_15e8_1a5c;
    }
    *param_3 = 9;
    ((uint *)param_2)[10] = 0xab33;
    ((uint *)param_2)[0xb] = (uint)(uint *)&UINT_1628_1620;
    local_e = uVar16;
    local_a = uVar7;
    break;
  case 2:
    if (local_12 == 0) goto LAB_15e8_1ace;
    if (local_6._2_2_ == 0) {
      pbVar6 = (byte *)local_1c;
      if ((*(byte **)(puVar15 + 0xe) == local_1c) &&
         (*(long *)(puVar15 + 0xc) != *(long *)(puVar15 + 0x10))) {
        pbVar6 = (byte *)puVar15[0xc];
        local_1c = (byte *)((ulong)puVar15[0xd] << 0x10);
        if (pbVar6 < (byte *)puVar15[0x10]) {
          iVar4 = -1 - ((int)pbVar6 - puVar15[0x10]);
        }
        else {
          iVar4 = -((int)pbVar6 - puVar15[0xe]);
        }
        local_6 = (undefined2 *)CONCAT22(iVar4,(undefined2 *)local_6);
      }
      local_1c = (byte *)CONCAT22(local_1c._2_2_,pbVar6);
      if (local_6._2_2_ == 0) {
        puVar15[0x12] = (uint)pbVar6;
        puVar15[0x13] = local_1c._2_2_;
        param_1 = FUN_15e8_3bee(param_1,param_2,param_3);
        pbVar6 = (byte *)puVar15[0x12];
        if (pbVar6 < (byte *)puVar15[0x10]) {
          iVar4 = -1 - ((int)pbVar6 - puVar15[0x10]);
        }
        else {
          iVar4 = -((int)pbVar6 - puVar15[0xe]);
        }
        local_6 = (undefined2 *)CONCAT22(iVar4,(undefined2 *)local_6);
        local_1c = (byte *)CONCAT22(puVar15[0x13],pbVar6);
        if ((((byte *)puVar15[0xe] == pbVar6) && (puVar15[0xf] == puVar15[0x13])) &&
           (*(long *)(puVar15 + 0xc) != *(long *)(puVar15 + 0x10))) {
          local_1c = *(byte **)(puVar15 + 0xc);
          pbVar6 = (byte *)local_1c;
          if (pbVar6 < (byte *)puVar15[0x10]) {
            iVar4 = (puVar15[0x10] - (int)pbVar6) + -1;
          }
          else {
            iVar4 = puVar15[0xe] - (int)pbVar6;
          }
          local_6 = (undefined2 *)CONCAT22(iVar4,(undefined2 *)local_6);
        }
        if (local_6._2_2_ == 0) goto LAB_15e8_1ace;
      }
    }
    param_1 = 0;
    local_c = puVar15[1];
    if (local_12 < puVar15[1]) {
      local_c = local_12;
    }
    if (local_6._2_2_ < local_c) {
      local_c = local_6._2_2_;
    }
    uVar19 = (undefined2)((ulong)local_1c >> 0x10);
    pbVar6 = (byte *)local_16;
    pbVar17 = (byte *)local_1c;
    for (uVar16 = local_c >> 1; uVar16 != 0; uVar16 = uVar16 - 1) {
      pbVar3 = pbVar17;
      pbVar17 = pbVar17 + 2;
      pbVar2 = pbVar6;
      pbVar6 = pbVar6 + 2;
      *(undefined2 *)pbVar3 = *(undefined2 *)pbVar2;
    }
    for (uVar16 = (uint)((local_c & 1) != 0); uVar16 != 0; uVar16 = uVar16 - 1) {
      pbVar3 = pbVar17;
      pbVar17 = pbVar17 + 1;
      pbVar2 = pbVar6;
      pbVar6 = pbVar6 + 1;
      *pbVar3 = *pbVar2;
    }
    local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + local_c);
    local_12 = local_12 - local_c;
    local_1c = (byte *)CONCAT22(uVar19,(byte *)local_1c + local_c);
    local_6 = (undefined2 *)CONCAT22(local_6._2_2_ - local_c,(undefined2 *)local_6);
    puVar1 = puVar15 + 1;
    *puVar1 = *puVar1 - local_c;
    if (*puVar1 == 0) {
      uVar16 = -(uint)(puVar15[8] != 0) & 7;
      goto LAB_15e8_12a0;
    }
    goto LAB_15e8_1a5c;
  case 3:
    pbVar2 = local_16;
    for (; local_16 = pbVar2, uVar16 < 0xe; uVar16 = uVar16 + 8) {
      uVar7 = local_a;
      if (local_12 == 0) goto LAB_15e8_1ac8;
      param_1 = 0;
      local_12 = local_12 - 1;
      local_16._0_2_ = (byte *)pbVar2;
      local_16._2_2_ = (undefined2)((ulong)pbVar2 >> 0x10);
      local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
      uVar5 = (uint)*pbVar2;
      uVar11 = 0;
      bVar8 = (byte)uVar16;
      uVar13 = uVar16 & 0xff;
      while (bVar8 != 0) {
        bVar21 = CARRY2(uVar5,uVar5);
        uVar5 = uVar5 * 2;
        uVar11 = uVar11 * 2 + (uint)bVar21;
        bVar8 = (char)uVar13 - 1;
        uVar13 = (uint)bVar8;
      }
      local_a._2_2_ = (uint)(local_a >> 0x10);
      local_a = CONCAT22(local_a._2_2_ | uVar11,(uint)local_a | uVar5);
      pbVar2 = local_16;
    }
    puVar15[1] = (uint)local_a & 0x3fff;
    local_e = uVar16;
    if ((((byte)((uint)local_a & 0x3fff) & 0x1f) < 0x1e) && (((uint)local_a & 0x3e0) < 0x3a1)) {
      local_c = (((uint)local_a & 0x3e0) >> 5) + ((uint)local_a & 0x1f) + 0x102;
      if (local_c < 0x13) {
        local_c = 0x13;
      }
      uVar23 = (*(code *)((uint *)param_2)[0xe])();
      uVar16 = (uint)((ulong)uVar23 >> 0x10);
      puVar15[3] = (uint)uVar23;
      puVar15[4] = uVar16;
      if (uVar16 == 0 && puVar15[3] == 0) goto LAB_15e8_1ae1;
      local_a = local_a >> 0xe;
      local_e = local_e - 0xe;
      puVar15[2] = 0;
      *param_3 = 4;
      goto LAB_15e8_153d;
    }
    *param_3 = 9;
    ((uint *)param_2)[10] = 0xab50;
    ((uint *)param_2)[0xb] = (uint)(uint *)&UINT_1628_1620;
    break;
  case 4:
LAB_15e8_153d:
    pbVar2 = local_16;
    uVar16 = local_e;
    if (puVar15[2] < (puVar15[1] >> 10) + 4) {
      do {
        for (; local_16 = pbVar2, uVar16 < 3; uVar16 = uVar16 + 8) {
          uVar7 = local_a;
          if (local_12 == 0) goto LAB_15e8_1ac8;
          param_1 = 0;
          local_12 = local_12 - 1;
          local_16._0_2_ = (byte *)pbVar2;
          local_16._2_2_ = (undefined2)((ulong)pbVar2 >> 0x10);
          local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
          uVar5 = (uint)*pbVar2;
          uVar11 = 0;
          bVar8 = (byte)uVar16;
          uVar13 = uVar16 & 0xff;
          while (bVar8 != 0) {
            bVar21 = CARRY2(uVar5,uVar5);
            uVar5 = uVar5 * 2;
            uVar11 = uVar11 * 2 + (uint)bVar21;
            bVar8 = (char)uVar13 - 1;
            uVar13 = (uint)bVar8;
          }
          local_a._2_2_ = (uint)(local_a >> 0x10);
          local_a = CONCAT22(local_a._2_2_ | uVar11,(uint)local_a | uVar5);
          pbVar2 = local_16;
        }
        *(uint *)(*(int *)(puVar15[2] * 2 + 0x8a2) * 2 + (int)*(undefined4 *)(puVar15 + 3)) =
             (byte)local_a & 7;
        puVar15[2] = puVar15[2] + 1;
        local_a = local_a >> 3;
        local_e = uVar16 - 3;
        uVar16 = local_e;
      } while (puVar15[2] < (puVar15[1] >> 10) + 4);
    }
    uVar16 = puVar15[2];
    while (uVar16 < 0x13) {
      *(undefined2 *)(*(int *)(puVar15[2] * 2 + 0x8a2) * 2 + (int)*(undefined4 *)(puVar15 + 3)) = 0;
      puVar15[2] = puVar15[2] + 1;
      uVar16 = puVar15[2];
    }
    puVar15[5] = 7;
    local_c = FUN_15e8_3860((int)(uint *)param_2,param_2._2_2_,(int *)CONCAT22(uVar20,puVar15 + 6),
                            (uint *)CONCAT22(uVar20,puVar15 + 5),*(int **)(puVar15 + 3));
    if (local_c == 0) {
      puVar15[2] = 0;
      *param_3 = 5;
      local_c = 0;
      goto LAB_15e8_1881;
    }
    param_1 = local_c;
    if (local_c == 0xfffd) {
      *param_3 = 9;
    }
    goto LAB_15e8_1ace;
  case 5:
LAB_15e8_1881:
    while (uVar5 = (puVar15[1] & 0x1f) + ((puVar15[1] & 0x3e0) >> 5) + 0x102, puVar15[2] < uVar5) {
      uVar11 = puVar15[5];
      pbVar2 = local_16;
      uVar16 = local_e;
      uVar13 = local_c;
      uVar7 = local_a;
      while( true ) {
        local_a._0_2_ = (uint)uVar7;
        local_a._2_2_ = (uint)(uVar7 >> 0x10);
        local_16 = pbVar2;
        if (uVar11 <= uVar16) break;
        local_c = uVar11;
        if (local_12 == 0) goto LAB_15e8_1ac8;
        param_1 = 0;
        local_12 = local_12 - 1;
        local_16._0_2_ = (byte *)pbVar2;
        local_16._2_2_ = (undefined2)((ulong)pbVar2 >> 0x10);
        local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
        uVar13 = (uint)*pbVar2;
        uVar12 = 0;
        bVar8 = (byte)uVar16;
        uVar10 = uVar16 & 0xff;
        while (bVar8 != 0) {
          bVar21 = CARRY2(uVar13,uVar13);
          uVar13 = uVar13 * 2;
          uVar12 = uVar12 * 2 + (uint)bVar21;
          bVar8 = (char)uVar10 - 1;
          uVar10 = (uint)bVar8;
        }
        local_a = CONCAT22(local_a._2_2_ | uVar12,(uint)local_a | uVar13);
        uVar16 = uVar16 + 8;
        pbVar2 = local_16;
        uVar13 = uVar11;
        uVar7 = local_a;
      }
      iVar4 = (*(uint *)(uVar11 * 2 + 0x9bc) & (uint)local_a) * 8 + puVar15[6];
      uVar11 = puVar15[7];
      local_6 = (undefined2 *)CONCAT22(uVar11,(undefined2 *)local_6);
      bVar8 = *(byte *)(iVar4 + 1);
      local_c = (uint)bVar8;
      uVar12 = *(uint *)(iVar4 + 4);
      if (uVar12 < 0x10) {
        for (; bVar8 != 0; bVar8 = bVar8 - 1) {
          uVar5 = local_a._2_2_ & 1;
          local_a._2_2_ = local_a._2_2_ >> 1;
          local_a._0_2_ = (uint)(CONCAT12(uVar5 != 0,(uint)local_a) >> 1);
        }
        local_e = uVar16 - local_c;
        *(uint *)(puVar15[2] * 2 + puVar15[3]) = uVar12;
        puVar15[2] = puVar15[2] + 1;
        local_c = uVar13;
      }
      else {
        if (uVar12 == 0x12) {
          local_18 = 7;
          puVar18 = (undefined2 *)&DAT_1628_000b;
        }
        else {
          local_18 = uVar12 - 0xe;
          puVar18 = (undefined2 *)&DAT_1628_0003;
        }
        local_6 = (undefined2 *)CONCAT22(uVar11,puVar18);
        local_e = uVar16;
        local_a = uVar7;
        local_10 = uVar12;
        if (uVar16 < local_18 + local_c) {
          do {
            pbVar2 = local_16;
            uVar7 = local_a;
            if (local_12 == 0) goto LAB_15e8_1ac8;
            param_1 = 0;
            local_12 = local_12 - 1;
            local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + 1);
            uVar11 = (uint)*pbVar2;
            uVar13 = 0;
            bVar9 = (byte)uVar16;
            uVar10 = uVar16 & 0xff;
            while (bVar9 != 0) {
              bVar21 = CARRY2(uVar11,uVar11);
              uVar11 = uVar11 * 2;
              uVar13 = uVar13 * 2 + (uint)bVar21;
              bVar9 = (char)uVar10 - 1;
              uVar10 = (uint)bVar9;
            }
            local_a = CONCAT22(local_a._2_2_ | uVar13,(uint)local_a | uVar11);
            uVar16 = uVar16 + 8;
            local_e = uVar16;
          } while (uVar16 < local_18 + local_c);
        }
        uVar7 = local_a >> (bVar8 & 0x1f);
        local_a._2_2_ = (uint)(uVar7 >> 0x10);
        uVar16 = (uint)uVar7;
        puVar18 = (undefined2 *)((int)puVar18 + (uVar16 & *(uint *)(local_18 * 2 + 0x9bc)));
        bVar8 = (byte)local_18;
        uVar11 = local_18;
        while (bVar8 != 0) {
          uVar13 = local_a._2_2_ & 1;
          local_a._2_2_ = local_a._2_2_ >> 1;
          uVar16 = (uint)(CONCAT12(uVar13 != 0,uVar16) >> 1);
          bVar8 = (char)uVar11 - 1;
          uVar11 = (uint)bVar8;
        }
        local_a = CONCAT22(local_a._2_2_,uVar16);
        local_e = local_e - (local_c + local_18);
        uVar16 = puVar15[2];
        if ((uVar5 < uVar16 + (int)puVar18) || ((uVar12 == 0x10 && (uVar16 == 0)))) {
          *param_3 = 9;
          ((uint *)param_2)[10] = 0xab74;
          ((uint *)param_2)[0xb] = (uint)(uint *)&UINT_1628_1620;
          goto LAB_15e8_1bd1;
        }
        if (uVar12 == 0x10) {
          local_10 = *(uint *)((int)*(undefined4 *)(puVar15 + 3) + uVar16 * 2 + -2);
        }
        else {
          local_10 = 0;
        }
        iVar4 = uVar16 * 2;
        local_18 = uVar16 + ((int)puVar18 - 1U & ~-(uint)(puVar18 == (undefined2 *)0x0)) + 1;
        local_6 = (undefined2 *)CONCAT22(iVar4,puVar18);
        do {
          puVar14 = (uint *)((int)*(undefined4 *)(puVar15 + 3) + iVar4);
          iVar4 = iVar4 + 2;
          *puVar14 = local_10;
          puVar18 = (undefined2 *)((int)puVar18 + -1);
        } while (puVar18 != (undefined2 *)0x0);
        puVar15[2] = local_18;
      }
    }
    FUN_15e8_3ba2((int)(uint *)param_2,param_2._2_2_,(int)*(undefined4 *)(puVar15 + 6),
                  (int)((ulong)*(undefined4 *)(puVar15 + 6) >> 0x10));
    (puVar15 + 6)[0] = 0;
    (puVar15 + 6)[1] = 0;
    local_10 = 9;
    local_18 = 6;
    local_c = puVar15[1];
    local_c = FUN_15e8_38d2(param_2,(int *)CONCAT22(unaff_SS,&local_24),
                            (int *)CONCAT22(unaff_SS,&local_20),(uint *)CONCAT22(unaff_SS,&local_18)
                            ,(uint *)CONCAT22(unaff_SS,&local_10),*(int **)(puVar15 + 3),
                            ((local_c & 0x3e0) >> 5) + 1,(local_c & 0x1f) + 0x101);
    if (local_c == 0) {
      local_6 = FUN_15e8_1e3a((int)(uint *)param_2,param_2._2_2_,local_24,local_20,(char)local_18,
                              (char)local_10);
      if ((int)((ulong)local_6 >> 0x10) == 0 && (undefined2 *)local_6 == (undefined2 *)0x0) {
        FUN_15e8_3ba2((int)(uint *)param_2,param_2._2_2_,(int)local_24,
                      (int)((ulong)local_24 >> 0x10));
        FUN_15e8_3ba2((int)(uint *)param_2,param_2._2_2_,(int)local_20,
                      (int)((ulong)local_20 >> 0x10));
        *(ulong *)(puVar15 + 10) = local_a;
        puVar15[9] = local_e;
        ((uint *)param_2)[2] = local_12;
        pbVar6 = (byte *)*param_2;
        uVar5 = *param_2;
        puVar1 = (uint *)param_2 + 3;
        uVar16 = *puVar1;
        *puVar1 = *puVar1 + ((int)(byte *)local_16 - uVar5);
        ((uint *)param_2)[4] =
             (((uint *)param_2)[4] - (uint)((byte *)local_16 < pbVar6)) +
             (uint)CARRY2(uVar16,(int)(byte *)local_16 - uVar5);
        *(byte **)param_2 = local_16;
        *(byte **)(puVar15 + 0x12) = local_1c;
        goto LAB_15e8_1cde;
      }
      (*(code *)((uint *)param_2)[0x10])();
      *(undefined2 **)(puVar15 + 5) = local_6;
      *(undefined4 *)(puVar15 + 1) = local_20;
      *(undefined4 *)(puVar15 + 3) = local_24;
      *param_3 = 6;
      goto LAB_15e8_1970;
    }
    if (local_c == 0xfffd) {
      *param_3 = 9;
    }
    *(ulong *)(puVar15 + 10) = local_a;
    puVar15[9] = local_e;
    ((uint *)param_2)[2] = local_12;
    pbVar6 = (byte *)*param_2;
    uVar5 = *param_2;
    puVar1 = (uint *)param_2 + 3;
    uVar16 = *puVar1;
    *puVar1 = *puVar1 + ((int)(byte *)local_16 - uVar5);
    ((uint *)param_2)[4] =
         (((uint *)param_2)[4] - (uint)((byte *)local_16 < pbVar6)) +
         (uint)CARRY2(uVar16,(int)(byte *)local_16 - uVar5);
    *(byte **)param_2 = local_16;
    *(byte **)(puVar15 + 0x12) = local_1c;
    param_1 = local_c;
    goto code_r0x15e81de7;
  case 6:
LAB_15e8_1970:
    *(ulong *)(puVar15 + 10) = local_a;
    puVar15[9] = local_e;
    ((uint *)param_2)[2] = local_12;
    pbVar6 = (byte *)*param_2;
    uVar5 = *param_2;
    puVar1 = (uint *)param_2 + 3;
    uVar16 = *puVar1;
    *puVar1 = *puVar1 + ((int)(byte *)local_16 - uVar5);
    ((uint *)param_2)[4] =
         (((uint *)param_2)[4] - (uint)((byte *)local_16 < pbVar6)) +
         (uint)CARRY2(uVar16,(int)(byte *)local_16 - uVar5);
    *(byte **)param_2 = local_16;
    *(byte **)(puVar15 + 0x12) = local_1c;
    param_1 = FUN_15e8_1e92(param_1,param_2,param_3);
    if (param_1 != 1) goto code_r0x15e81de7;
    param_1 = 0;
    FUN_15e8_2852((int)(uint *)param_2);
    FUN_15e8_3ba2((int)(uint *)param_2,param_2._2_2_,(int)*(undefined4 *)(puVar15 + 3),
                  (int)((ulong)*(undefined4 *)(puVar15 + 3) >> 0x10));
    FUN_15e8_3ba2((int)(uint *)param_2,param_2._2_2_,(int)*(undefined4 *)(puVar15 + 1),
                  (int)((ulong)*(undefined4 *)(puVar15 + 1) >> 0x10));
    local_16 = *(byte **)param_2;
    local_12 = ((uint *)param_2)[2];
    local_a = *(ulong *)(puVar15 + 10);
    local_e = puVar15[9];
    local_1c = *(byte **)(puVar15 + 0x12);
    pbVar6 = (byte *)local_1c;
    if (pbVar6 < (byte *)puVar15[0x10]) {
      iVar4 = (puVar15[0x10] - (int)pbVar6) + -1;
    }
    else {
      iVar4 = puVar15[0xe] - (int)pbVar6;
    }
    if (puVar15[8] != 0) {
      if (7 < local_e) {
        local_e = local_e - 8;
        local_12 = local_12 + 1;
        local_16._2_2_ = (undefined2)((ulong)local_16 >> 0x10);
        local_16 = (byte *)CONCAT22(local_16._2_2_,(byte *)local_16 + -1);
      }
      *param_3 = 7;
LAB_15e8_1d0b:
      *(byte **)(puVar15 + 0x12) = local_1c;
      param_1 = FUN_15e8_3bee(param_1,param_2,param_3);
      local_1c = *(byte **)(puVar15 + 0x12);
      if (*(long *)(puVar15 + 0x10) != *(long *)(puVar15 + 0x12)) {
        goto LAB_15e8_1d4b;
      }
      *param_3 = 8;
LAB_15e8_1d98:
      *(ulong *)(puVar15 + 10) = local_a;
      puVar15[9] = local_e;
      ((uint *)param_2)[2] = local_12;
      pbVar6 = (byte *)*param_2;
      uVar5 = *param_2;
      puVar1 = (uint *)param_2 + 3;
      uVar16 = *puVar1;
      *puVar1 = *puVar1 + ((int)(byte *)local_16 - uVar5);
      ((uint *)param_2)[4] =
           (((uint *)param_2)[4] - (uint)((byte *)local_16 < pbVar6)) +
           (uint)CARRY2(uVar16,(int)(byte *)local_16 - uVar5);
      *(byte **)param_2 = local_16;
      *(byte **)(puVar15 + 0x12) = local_1c;
      param_1 = 1;
      goto code_r0x15e81de7;
    }
    local_6 = (undefined2 *)CONCAT22(iVar4,(undefined2 *)local_6);
    *param_3 = 0;
    goto LAB_15e8_1a5c;
  case 7:
    goto LAB_15e8_1d0b;
  case 8:
    goto LAB_15e8_1d98;
  case 9:
    break;
  default:
    *(ulong *)(puVar15 + 10) = local_a;
    puVar15[9] = local_e;
    ((uint *)param_2)[2] = local_12;
    pbVar6 = (byte *)*param_2;
    uVar5 = *param_2;
    puVar1 = (uint *)param_2 + 3;
    uVar16 = *puVar1;
    *puVar1 = *puVar1 + ((int)(byte *)local_16 - uVar5);
    ((uint *)param_2)[4] =
         (((uint *)param_2)[4] - (uint)((byte *)local_16 < pbVar6)) +
         (uint)CARRY2(uVar16,(int)(byte *)local_16 - uVar5);
    *(byte **)param_2 = local_16;
    *(byte **)(puVar15 + 0x12) = local_1c;
    param_1 = 0xfffe;
    goto code_r0x15e81de7;
  }
LAB_15e8_1bd1:
  *(ulong *)(puVar15 + 10) = local_a;
  uVar5 = local_e;
  goto LAB_15e8_1be3;
code_r0x15e81318:
  local_e = uVar16;
  if (uVar5 == 3) {
    *param_3 = 9;
    ((uint *)param_2)[10] = 0xab20;
    ((uint *)param_2)[0xb] = (uint)(uint *)&UINT_1628_1620;
    local_a = uVar7 >> 3;
    *(ulong *)(puVar15 + 10) = local_a;
    uVar5 = uVar16 - 3;
LAB_15e8_1be3:
    puVar15[9] = uVar5;
    ((uint *)param_2)[2] = local_12;
    pbVar6 = (byte *)*param_2;
    uVar5 = *param_2;
    puVar1 = (uint *)param_2 + 3;
    uVar16 = *puVar1;
    *puVar1 = *puVar1 + ((int)(byte *)local_16 - uVar5);
    ((uint *)param_2)[4] =
         (((uint *)param_2)[4] - (uint)((byte *)local_16 < pbVar6)) +
         (uint)CARRY2(uVar16,(int)(byte *)local_16 - uVar5);
    *(byte **)param_2 = local_16;
    *(byte **)(puVar15 + 0x12) = local_1c;
    param_1 = 0xfffd;
code_r0x15e81de7:
    FUN_15e8_3bee(param_1,param_2,param_3);
    return;
  }
  goto LAB_15e8_1a5c;
LAB_15e8_1ac8:
  local_a = uVar7;
  local_12 = 0;
  local_e = uVar16;
LAB_15e8_1ace:
LAB_15e8_1d4b:
  puVar15[10] = (uint)local_a;
  puVar15[0xb] = local_a._2_2_;
  puVar15[9] = local_e;
  ((uint *)param_2)[2] = local_12;
  pbVar6 = (byte *)*param_2;
  uVar5 = *param_2;
  puVar1 = (uint *)param_2 + 3;
  uVar16 = *puVar1;
  *puVar1 = *puVar1 + ((int)(byte *)local_16 - uVar5);
  ((uint *)param_2)[4] =
       (((uint *)param_2)[4] - (uint)((byte *)local_16 < pbVar6)) +
       (uint)CARRY2(uVar16,(int)(byte *)local_16 - uVar5);
  *(byte **)param_2 = local_16;
  *(byte **)(puVar15 + 0x12) = local_1c;
  goto code_r0x15e81de7;
}


