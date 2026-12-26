
/* ==== FUN_1020_0f90 @ 1020:0f90 ==== 
 * signature: undefined __stdcall16far FUN_1020_0f90(undefined4 * param_1, ulong * param_2, ulong * param_3, undefined4 param_4, char param_5)
 * body: 1020:0f90-1020:128e;1020:1290-1020:12bc;1020:12be-1020:1334;1020:1336-1020:13de;1020:13e0-1020:145a;1020:145c-1020:1478;1020:147a-1020:1524;1020:1526-1020:1691
 */

void __stdcall16far
FUN_1020_0f90(undefined4 *param_1,ulong *param_2,ulong *param_3,undefined4 param_4,char param_5)

{
  uint *puVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  ulong *puVar4;
  undefined4 *puVar5;
  char cVar6;
  ulong *puVar7;
  int *piVar8;
  ulong *puVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  ulong *puVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  ulong *puVar21;
  undefined4 *puVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  uint *puVar25;
  uint *puVar26;
  uint *unaff_SS;
  uint *puVar27;
  bool bVar28;
  undefined2 uStackY_c6;
  uint *puStackY_c4;
  undefined4 local_ae;
  undefined4 local_aa;
  int local_a6 [17];
  ulong local_84 [4];
  ulong local_74 [4];
  ulong local_64 [4];
  undefined4 local_54;
  uint local_50;
  uint local_4e;
  uint local_4c;
  uint local_4a;
  uint local_48;
  uint local_46;
  undefined4 local_44;
  uint local_40;
  uint local_3e;
  uint local_3c;
  uint local_3a;
  undefined4 local_38;
  uint local_34 [5];
  uint local_2a;
  uint local_28;
  uint local_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  uint *local_10;
  char local_b;
  undefined4 local_a;
  uint local_6;
  uint local_4;
  
  puVar27 = (uint *)&UINT_1628_1628;
  uVar23 = (undefined2)((ulong)param_4 >> 0x10);
  iVar16 = (int)param_4;
  if ((*(byte *)(iVar16 + 0x5f20) & 0x10) != 0) {
    *(byte *)(iVar16 + 0x5f20) = *(byte *)(iVar16 + 0x5f20) & 0xef;
    FUN_1038_0bee((uint *)&DAT_1620_7850);
  }
  FUN_1028_0000('\0','\0',(undefined4 *)CONCAT22(unaff_SS,local_34),iVar16 + 0xfa8,uVar23);
  FUN_1028_0000('\0','\0',(undefined4 *)CONCAT22(unaff_SS,&local_44),iVar16 + 0x1f38,uVar23);
  local_44 = CONCAT22(local_44._2_2_ & ~*(uint *)(iVar16 + 0x546c),
                      (uint)local_44 & ~*(uint *)(iVar16 + 0x546a));
  local_40 = local_40 & ~*(uint *)(iVar16 + 0x546e);
  local_3e = local_3e & ~*(uint *)(iVar16 + 0x5470);
  local_3c = local_3c & ~*(uint *)(iVar16 + 0x5472);
  local_3a = local_3a & ~*(uint *)(iVar16 + 0x5474);
  local_38 = CONCAT22(local_38._2_2_ & ~*(uint *)(iVar16 + 0x5478),
                      (uint)local_38 & ~*(uint *)(iVar16 + 0x5476));
  if (param_5 != '\0') {
    puVar20 = (undefined4 *)&uStackY_c6;
    puVar25 = local_34;
    for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar3 = puVar20;
      puVar20 = puVar20 + 1;
      puVar1 = puVar25;
      puVar25 = puVar25 + 2;
      *puVar3 = *(undefined4 *)puVar1;
    }
    FUN_1020_05e0();
  }
  local_34[0] = local_34[0] & ~*(uint *)(iVar16 + 0x546a);
  local_34[1] = local_34[1] & ~*(uint *)(iVar16 + 0x546c);
  local_34[2] = local_34[2] & ~*(uint *)(iVar16 + 0x546e);
  local_34[3] = local_34[3] & ~*(uint *)(iVar16 + 0x5470);
  local_34[4] = local_34[4] & ~*(uint *)(iVar16 + 0x5472);
  local_2a = local_2a & ~*(uint *)(iVar16 + 0x5474);
  local_28 = local_28 & ~*(uint *)(iVar16 + 0x5476);
  local_26 = local_26 & ~*(uint *)(iVar16 + 0x5478);
  FUN_1028_0104((undefined4 *)CONCAT22(unaff_SS,&local_54),CONCAT22(uVar23,iVar16 + 0x1f38),
                CONCAT22(uVar23,iVar16 + 0xfa8));
  local_54._0_2_ = (uint)local_54 & ~*(uint *)(iVar16 + 0x546a);
  local_54._2_2_ = local_54._2_2_ & ~*(uint *)(iVar16 + 0x546c);
  local_50 = local_50 & ~*(uint *)(iVar16 + 0x546e);
  local_4e = local_4e & ~*(uint *)(iVar16 + 0x5470);
  local_4c = local_4c & ~*(uint *)(iVar16 + 0x5472);
  local_4a = local_4a & ~*(uint *)(iVar16 + 0x5474);
  uVar15 = (ulong)~*(uint *)(iVar16 + 0x5478);
  local_48 = local_48 & ~*(uint *)(iVar16 + 0x5476);
  local_46 = local_46 & ~*(uint *)(iVar16 + 0x5478);
  puVar7 = FUN_1028_0246((undefined4 *)(local_14 + 2),(uint *)CONCAT22(unaff_SS,&local_54),
                         (uint *)CONCAT22(uVar23,(uint *)(iVar16 + 0x511e)));
  puVar17 = local_64;
  for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
    puVar4 = puVar17;
    puVar17 = puVar17 + 1;
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar4 = *puVar2;
  }
  puVar17 = &local_24;
  puVar7 = local_64;
  for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
    puVar4 = puVar17;
    puVar17 = puVar17 + 1;
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar4 = *puVar2;
  }
  if (*(char *)(iVar16 + 0x5f31) == '\0') {
    puVar25 = (uint *)&UINT_1628_15d0;
    cVar6 = FUN_15d0_425c();
    if (cVar6 == '\0') goto LAB_1020_118b;
  }
  uVar15 = ZEXT24(local_14 + 2);
  puVar25 = (uint *)0x1028;
  puVar7 = FUN_1028_01d2((ulong *)(local_14 + 2),
                         (ulong *)CONCAT22(uVar23,(ulong *)(iVar16 + 0x550a)),
                         (ulong *)CONCAT22(unaff_SS,&local_54));
  puVar17 = local_64;
  for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
    puVar4 = puVar17;
    puVar17 = puVar17 + 1;
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar4 = *puVar2;
  }
  puVar17 = &local_54;
  puVar7 = local_64;
  for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
    puVar4 = puVar17;
    puVar17 = puVar17 + 1;
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar4 = *puVar2;
  }
LAB_1020_118b:
  if ((((local_24 != 0) || (local_20 != 0)) || (local_1c != 0)) || (local_18 != 0)) {
    local_34[0] = local_34[0] & ~(uint)local_24;
    local_34[1] = local_34[1] & ~local_24._2_2_;
    local_34[2] = local_34[2] & ~(uint)local_20;
    local_34[3] = local_34[3] & ~local_20._2_2_;
    local_34[4] = local_34[4] & ~(uint)local_1c;
    local_2a = local_2a & ~local_1c._2_2_;
    local_aa = CONCAT22(~local_24._2_2_,~(uint)local_24);
    uVar13 = ~local_18._2_2_;
    uVar15 = (ulong)uVar13;
    local_28 = local_28 & ~(uint)local_18;
    local_26 = local_26 & uVar13;
    local_ae = CONCAT22(uVar13,~(uint)local_18);
    local_44 = local_44 & local_aa;
    local_40 = local_40 & ~(uint)local_20;
    local_3e = local_3e & ~local_20._2_2_;
    local_3c = local_3c & ~(uint)local_1c;
    local_3a = local_3a & ~local_1c._2_2_;
    local_38 = local_38 & local_ae;
    uVar13 = 6;
    do {
      if (uVar13 < 0x80) {
        uVar14 = 1;
        uVar18 = 0;
        bVar11 = (byte)uVar13 & 0x1f;
        if ((uVar13 & 0x1f) != 0) {
          do {
            bVar28 = CARRY2(uVar14,uVar14);
            uVar14 = uVar14 * 2;
            uVar18 = uVar18 * 2 + (uint)bVar28;
            bVar11 = bVar11 - 1;
          } while (bVar11 != 0);
        }
        uVar19 = (uVar13 & 0xffe7) >> 3;
        uVar14 = uVar18 & *(uint *)((int)&local_24 + uVar19 + 2) |
                 uVar14 & *(uint *)((int)&local_24 + uVar19);
        uVar15 = (ulong)uVar14;
        if (uVar14 == 0) goto LAB_1020_1220;
        bVar28 = true;
      }
      else {
LAB_1020_1220:
        bVar28 = false;
      }
      puVar26 = puVar25;
      if (bVar28) {
        puVar26 = (uint *)((char *)s_iTime_1628_100d + 3);
        uStackY_c6 = 0x123e;
        puStackY_c4 = puVar25;
        FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_a6),param_4,0,0xf,uVar13);
      }
      uVar13 = uVar13 + 1;
      puVar25 = puVar26;
    } while (uVar13 < 0x7e);
  }
  uVar24 = (undefined2)((ulong)param_2 >> 0x10);
  puVar17 = (ulong *)param_2;
  *param_2 = 0;
  puVar17[1] = 0;
  puVar17[2] = 0;
  puVar17[3] = 0;
  uVar13 = 0x7d;
  local_10 = (uint *)CONCAT22(uVar23,(uint *)(iVar16 + 0x2ec0));
  piVar8 = (int *)(iVar16 + 0x1b64);
  local_a = (int *)CONCAT22(uVar23,piVar8);
  local_14 = (undefined1  [4])CONCAT22(uVar23,iVar16 + 0x5eee);
  do {
    bVar11 = (byte)uVar13;
    if (uVar13 < 0x80) {
      uVar14 = 1;
      uVar18 = 0;
      bVar10 = bVar11 & 0x1f;
      if ((uVar13 & 0x1f) != 0) {
        do {
          bVar28 = CARRY2(uVar14,uVar14);
          uVar14 = uVar14 * 2;
          uVar18 = uVar18 * 2 + (uint)bVar28;
          bVar10 = bVar10 - 1;
        } while (bVar10 != 0);
      }
      uVar19 = (uVar13 & 0xffe7) >> 3;
      uVar14 = uVar18 & *(uint *)((int)local_34 + uVar19 + 2) |
               uVar14 & *(uint *)((int)local_34 + uVar19);
      uVar15 = (ulong)uVar14;
      local_4 = (uint)(uVar14 != 0);
    }
    else {
      local_4 = 0;
    }
    uVar14 = (uint)uVar15;
    if (local_4 != 0) {
      local_b = '\0';
      if ((char)piVar8[-2] == '\x10') {
        local_6 = FUN_1010_01b6(*(undefined4 *)piVar8);
        local_4 = uVar14;
        uVar15 = (ulong)(uVar14 | local_6);
        if ((uVar14 | local_6) != 0) {
          if (((*(byte *)(local_6 + 0xd) & 0x40) == 0) || ((*(byte *)(local_6 + 0xd) & 8) == 0)) {
            local_b = '\0';
          }
          else {
            local_b = '\x01';
          }
        }
        if ((local_b != '\0') && (uVar13 < 0x80)) {
          uVar14 = 1;
          uVar15 = 0;
          bVar10 = bVar11 & 0x1f;
          if ((uVar13 & 0x1f) != 0) {
            do {
              bVar28 = CARRY2(uVar14,uVar14);
              uVar14 = uVar14 * 2;
              uVar15 = (ulong)((int)uVar15 * 2 + (uint)bVar28);
              bVar10 = bVar10 - 1;
            } while (bVar10 != 0);
          }
          uVar18 = (uVar13 & 0xffe7) >> 3;
          puVar1 = (uint *)((int)&local_54 + uVar18);
          *puVar1 = *puVar1 | uVar14;
          puVar1 = (uint *)((int)&local_54 + uVar18 + 2);
          *puVar1 = *puVar1 | (uint)uVar15;
        }
      }
      if (uVar13 < 0x80) {
        uVar14 = 1;
        uVar18 = 0;
        bVar10 = bVar11 & 0x1f;
        if ((uVar13 & 0x1f) != 0) {
          do {
            bVar28 = CARRY2(uVar14,uVar14);
            uVar14 = uVar14 * 2;
            uVar18 = uVar18 * 2 + (uint)bVar28;
            bVar10 = bVar10 - 1;
          } while (bVar10 != 0);
        }
        uVar19 = (uVar13 & 0xffe7) >> 3;
        uVar14 = uVar18 & *(uint *)((int)&local_54 + uVar19 + 2) |
                 uVar14 & *(uint *)((int)&local_54 + uVar19);
        uVar15 = (ulong)uVar14;
        local_4 = (uint)(uVar14 != 0);
      }
      else {
        local_4 = 0;
      }
      puVar27 = unaff_SS;
      if (local_4 != 0) {
        if (DAT_1620_7833 == '\0') {
LAB_1020_145c:
          FUN_1038_0bee((uint *)CONCAT22((int)((ulong)local_10 >> 0x10),(uint *)local_10 + -0x7c8));
        }
        else {
          if ((*(byte *)((int)piVar8 + -3) & 0x40) == 0) {
            if (uVar13 < 0x80) {
              uVar14 = 1;
              uVar18 = 0;
              bVar10 = bVar11 & 0x1f;
              if ((uVar13 & 0x1f) != 0) {
                do {
                  bVar28 = CARRY2(uVar14,uVar14);
                  uVar14 = uVar14 * 2;
                  uVar18 = uVar18 * 2 + (uint)bVar28;
                  bVar10 = bVar10 - 1;
                } while (bVar10 != 0);
              }
              iVar12 = ((uVar13 & 0xffe7) >> 3) + iVar16;
              uVar14 = uVar18 & *(uint *)(iVar12 + 0x548c) | uVar14 & *(uint *)(iVar12 + 0x548a);
              uVar15 = (ulong)uVar14;
              local_4 = (uint)(uVar14 != 0);
            }
            else {
              local_4 = 0;
            }
            if ((local_4 == 0) || ((*(byte *)(local_14._0_2_ + 1) & 0x80) == 0)) goto LAB_1020_145c;
          }
          if (uVar13 < 0x80) {
            uVar14 = 1;
            uVar18 = 0;
            for (bVar10 = bVar11 & 0x1f; uVar15 = (ulong)uVar18, bVar10 != 0; bVar10 = bVar10 - 1) {
              bVar28 = CARRY2(uVar14,uVar14);
              uVar14 = uVar14 * 2;
              uVar18 = uVar18 * 2 + (uint)bVar28;
            }
            puVar25 = (uint *)(((uVar13 & 0xffe7) >> 3) + (int)puVar17);
            puVar1 = puVar25;
            *puVar1 = *puVar1 | uVar14;
            puVar1 = puVar25 + 1;
            *puVar1 = *puVar1 | uVar18;
          }
        }
      }
    }
    if (uVar13 < 0x80) {
      uVar14 = 1;
      uVar18 = 0;
      bVar10 = bVar11 & 0x1f;
      if ((uVar13 & 0x1f) != 0) {
        do {
          bVar28 = CARRY2(uVar14,uVar14);
          uVar14 = uVar14 * 2;
          uVar18 = uVar18 * 2 + (uint)bVar28;
          bVar10 = bVar10 - 1;
        } while (bVar10 != 0);
      }
      uVar19 = (uVar13 & 0xffe7) >> 3;
      uVar14 = uVar18 & *(uint *)((int)&local_44 + uVar19 + 2) |
               uVar14 & *(uint *)((int)&local_44 + uVar19);
      uVar15 = (ulong)uVar14;
      local_4 = (uint)(uVar14 != 0);
    }
    else {
      local_4 = 0;
    }
    if (local_4 != 0) {
      if (uVar13 < 0x80) {
        uVar14 = 1;
        uVar18 = 0;
        bVar10 = bVar11 & 0x1f;
        if ((uVar13 & 0x1f) != 0) {
          do {
            bVar28 = CARRY2(uVar14,uVar14);
            uVar14 = uVar14 * 2;
            uVar18 = uVar18 * 2 + (uint)bVar28;
            bVar10 = bVar10 - 1;
          } while (bVar10 != 0);
        }
        uVar19 = (uVar13 & 0xffe7) >> 3;
        uVar14 = uVar18 & *(uint *)((int)&local_54 + uVar19 + 2) |
                 uVar14 & *(uint *)((int)&local_54 + uVar19);
        uVar15 = (ulong)uVar14;
        local_4 = (uint)(uVar14 != 0);
      }
      else {
        local_4 = 0;
      }
      if ((local_4 != 0) &&
         ((*(char *)0x7833 == '\0' || ((*(byte *)((int)piVar8 + 0xf8d) & 0x40) == 0)))) {
        if (uVar13 < 0x80) {
          uVar14 = 1;
          uVar18 = 0;
          bVar11 = bVar11 & 0x1f;
          if ((uVar13 & 0x1f) != 0) {
            do {
              bVar28 = CARRY2(uVar14,uVar14);
              uVar14 = uVar14 * 2;
              uVar18 = uVar18 * 2 + (uint)bVar28;
              bVar11 = bVar11 - 1;
            } while (bVar11 != 0);
          }
          iVar12 = ((uVar13 & 0xffe7) >> 3) + iVar16;
          uVar14 = uVar18 & *(uint *)(iVar12 + 0x54fc) | uVar14 & *(uint *)(iVar12 + 0x54fa);
          uVar15 = (ulong)uVar14;
          local_4 = (uint)(uVar14 != 0);
        }
        else {
          local_4 = 0;
        }
        if (((local_4 == 0) || (piVar8[0x7c8] != *piVar8)) || (piVar8[1] != piVar8[0x7c9])) {
          FUN_1038_0bee(local_10);
        }
      }
    }
    local_10 = (uint *)CONCAT22(local_10._2_2_,(uint *)local_10 + -4);
    piVar8 = piVar8 + -0xc;
    local_14._0_2_ = local_14._0_2_ + -0x14;
    uVar13 = uVar13 - 1;
    if (uVar13 < 6) {
      puVar9 = FUN_1028_0246((undefined4 *)(local_14 + 2),(uint *)param_2,
                             (uint *)CONCAT22(unaff_SS,local_34));
      puVar7 = local_64;
      for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
        puVar4 = puVar7;
        puVar7 = puVar7 + 1;
        puVar2 = puVar9;
        puVar9 = puVar9 + 1;
        *puVar4 = *puVar2;
      }
      puVar7 = local_64;
      uVar23 = (undefined2)((ulong)param_3 >> 0x10);
      puVar21 = (ulong *)param_3;
      puVar9 = puVar21;
      for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
        puVar4 = puVar9;
        puVar9 = puVar9 + 1;
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar4 = *puVar2;
      }
      if (((local_24 != 0) || (local_20 != 0)) || ((local_1c != 0 || (local_18 != 0)))) {
        puVar9 = FUN_1028_01d2((ulong *)(local_14 + 2),(ulong *)CONCAT22(unaff_SS,&local_24),param_3
                              );
        puVar7 = local_64;
        for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
          puVar4 = puVar7;
          puVar7 = puVar7 + 1;
          puVar2 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar4 = *puVar2;
        }
        puVar7 = local_64;
        for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
          puVar4 = puVar21;
          puVar21 = puVar21 + 1;
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar4 = *puVar2;
        }
        puVar9 = FUN_1028_01d2(local_74,(ulong *)CONCAT22(unaff_SS,&local_24),param_2);
        puVar7 = local_64;
        for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
          puVar4 = puVar7;
          puVar7 = puVar7 + 1;
          puVar2 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar4 = *puVar2;
        }
        puVar7 = local_64;
        for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
          puVar4 = puVar17;
          puVar17 = puVar17 + 1;
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar4 = *puVar2;
        }
        puVar7 = FUN_1028_01d2(local_84,(ulong *)CONCAT22(unaff_SS,&local_24),
                               (ulong *)CONCAT22(unaff_SS,&local_54));
        puVar17 = local_64;
        for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
          puVar4 = puVar17;
          puVar17 = puVar17 + 1;
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar4 = *puVar2;
        }
        puVar17 = &local_54;
        puVar7 = local_64;
        for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
          puVar4 = puVar17;
          puVar17 = puVar17 + 1;
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar4 = *puVar2;
        }
      }
      puVar20 = &local_54;
      puVar22 = (undefined4 *)param_1;
      for (iVar16 = 4; iVar16 != 0; iVar16 = iVar16 + -1) {
        puVar5 = puVar22;
        puVar22 = puVar22 + 1;
        puVar3 = puVar20;
        puVar20 = puVar20 + 1;
        *puVar5 = *puVar3;
      }
      return;
    }
  } while( true );
}


