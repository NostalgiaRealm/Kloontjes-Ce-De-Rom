
/* ==== FUN_15e0_a93a @ 15e0:a93a ==== 
 * signature: undefined __stdcall16far FUN_15e0_a93a(ulong * param_1, int * param_2, int * param_3)
 * body: 15e0:a93a-15e0:ac16;15e0:ac18-15e0:ace8;15e0:acea-15e0:afe9
 */

void __stdcall16far FUN_15e0_a93a(ulong *param_1,int *param_2,int *param_3)

{
  ulong *puVar1;
  undefined4 *puVar2;
  uint **ppuVar3;
  undefined4 uVar4;
  bool bVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  ulong *puVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ulong *puVar18;
  undefined4 *puVar19;
  char *pcVar20;
  int iVar21;
  uint **ppuVar22;
  ulong *puVar23;
  undefined2 uVar24;
  undefined2 unaff_SS;
  undefined4 *puVar25;
  long lVar26;
  ulong local_68 [4];
  uint *local_58 [4];
  undefined4 local_48;
  ulong local_38 [6];
  uint *local_20;
  long *local_1c;
  uint *local_18;
  char *local_14;
  undefined4 local_10;
  char local_c;
  char local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  local_38[4] = 0;
  puVar25 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,local_38 + 4));
  puVar9 = (undefined4 *)puVar25;
  local_a = (undefined4 *)CONCAT22((int)((ulong)puVar25 >> 0x10),(undefined4 *)local_a);
  local_1c = (long *)0x0;
  local_18 = (uint *)0x0;
  puVar18 = (ulong *)param_1;
  uVar24 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_3 != (int *)0x0) && (param_2 != (int *)0x0)) {
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    local_1c = (long *)*param_1;
    if (local_1c != (long *)0x0) {
      *(undefined4 *)((int)*local_1c + 8) = 0;
      local_18 = FUN_11d8_0bba(0);
      uVar15 = (uint)((ulong)local_18 >> 0x10) | (uint)(uint *)local_18;
      if (uVar15 != 0) {
        puVar6 = FUN_1608_5eaa();
        local_6 = (uint *)CONCAT22(uVar15,puVar6);
        if (uVar15 != 0 || puVar6 != (uint *)0x0) {
          uVar15 = FUN_15e0_a628(*(char *)((int)puVar18 + 0x17),(undefined4 *)puVar6,uVar15,local_1c
                                 ,(int *)(uint *)local_18,(int)((ulong)local_18 >> 0x10));
          local_b = (char)uVar15;
          FUN_11d8_0c5e((long *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
          if (local_b != '\0') {
            FUN_12e8_0044((undefined4 *)(int *)param_3,(int)((ulong)param_3 >> 0x10));
            FUN_12e8_0044((undefined4 *)(int *)param_2,(int)((ulong)param_2 >> 0x10));
            puVar7 = (undefined4 *)FUN_1110_030c((undefined2 *)&local_6);
            local_20 = (uint *)*puVar7;
            local_c = '\x01' - (*(int *)((int)puVar7 + 2) == 0);
            if (local_a._2_2_ != 0 || puVar9 != (undefined4 *)0x0) {
              FUN_1198_006c(*(undefined4 *)((int)*(undefined4 *)0x4660 + 8),
                            (undefined4 *)CONCAT22(local_a._2_2_,puVar9));
              uVar8 = FUN_1610_bd10((int *)(int *)puVar9[2],(int)((ulong)puVar9[2] >> 0x10));
              if (((char)uVar8 == '\0') &&
                 (uVar15 = FUN_1030_0044((int)puVar9,(int)((ulong)local_a >> 0x10)),
                 (char)uVar15 == '\0')) {
                local_a = (undefined4 *)CONCAT22(local_a._2_2_,puVar9);
                do {
                  FUN_1078_0714(local_a);
                  uVar8 = (undefined2)((ulong)local_a >> 0x10);
                  puVar19 = (undefined4 *)local_a;
                  puVar9 = puVar19 + 0x7ce;
                  puVar7 = puVar19 + 0x3ea;
                  for (iVar14 = 0x2f4; iVar14 != 0; iVar14 = iVar14 + -1) {
                    puVar2 = puVar9;
                    puVar9 = puVar9 + 1;
                    puVar25 = puVar7;
                    puVar7 = puVar7 + 1;
                    *puVar2 = *puVar25;
                  }
                  puVar9 = puVar19 + 6;
                  puVar7 = puVar19 + 0x3ea;
                  for (iVar14 = 0x2f4; iVar14 != 0; iVar14 = iVar14 + -1) {
                    puVar2 = puVar7;
                    puVar7 = puVar7 + 1;
                    puVar25 = puVar9;
                    puVar9 = puVar9 + 1;
                    *puVar2 = *puVar25;
                  }
                  FUN_1028_0000('\x01','\x01',(undefined4 *)CONCAT22(unaff_SS,&local_48),
                                (int)(puVar19 + 0x3ea),uVar8);
                  local_48._0_1_ = (byte)local_48 | 1;
                  puVar9 = (undefined4 *)
                           FUN_1018_0674((undefined2 *)&local_6,
                                         (undefined4 *)
                                         CONCAT22((int)((ulong)local_a >> 0x10),
                                                  (undefined4 *)local_a + 3000));
                  local_20 = (uint *)*puVar9;
                  if ((uint *)local_20 == (uint *)0xffff) {
                    puVar9 = (undefined4 *)
                             FUN_1018_0674((undefined2 *)&local_6,
                                           (undefined4 *)
                                           CONCAT22((int)((ulong)local_a >> 0x10),
                                                    (undefined4 *)local_a + 3000));
                    local_20 = (uint *)*puVar9;
                    if (0 < *(int *)((int)puVar9 + 2)) goto LAB_15e0_ab16;
                  }
                  else {
LAB_15e0_ab16:
                    puVar9 = (undefined4 *)
                             FUN_1018_0674((undefined2 *)&local_10,
                                           (undefined4 *)
                                           CONCAT22((int)((ulong)local_a >> 0x10),
                                                    (undefined4 *)local_a + 3000));
                    local_20 = (uint *)*puVar9;
                    local_6 = local_20;
                    uVar15 = FUN_15e0_a582(*(char *)((int)puVar18 + 0x17),local_20,local_1c,
                                           (int *)(uint *)local_18,(int)((ulong)local_18 >> 0x10));
                    if ((char)uVar15 == '\0') goto LAB_15e0_aed8;
                  }
                  uVar8 = (undefined2)((ulong)local_a >> 0x10);
                  puVar9 = (undefined4 *)local_a;
                  local_10 = (char *)CONCAT22(uVar8,puVar9 + 0x12);
                  if (((((*(byte *)((int)puVar9 + 0x49) & 0x80) == 0) ||
                       ((*(byte *)((int)puVar9 + 0x4b) & 0x80) == 0)) &&
                      (*(int *)((int)puVar9 + 0x4a) != 0)) &&
                     (uVar15 = FUN_15e0_a582(*(char *)((int)puVar18 + 0x17),puVar9[0x12],local_1c,
                                             (int *)(uint *)local_18,(int)((ulong)local_18 >> 0x10))
                     , (char)uVar15 == '\0')) goto LAB_15e0_aed8;
                  uVar8 = (undefined2)((ulong)local_a >> 0x10);
                  pcVar20 = (char *)((undefined4 *)local_a + 0x1e);
                  local_10 = (char *)CONCAT22(uVar8,pcVar20);
                  if ((*(int *)((int)(undefined4 *)local_a + 0x7a) != 0) &&
                     (uVar15 = FUN_15e0_a582(*(char *)((int)puVar18 + 0x17),*(undefined4 *)pcVar20,
                                             local_1c,(int *)(uint *)local_18,
                                             (int)((ulong)local_18 >> 0x10)), (char)uVar15 == '\0'))
                  goto LAB_15e0_aed8;
                  uVar8 = (undefined2)((ulong)local_a >> 0x10);
                  pcVar20 = (char *)((undefined4 *)local_a + 0x18);
                  local_10 = (char *)CONCAT22(uVar8,pcVar20);
                  if ((*(int *)((int)(undefined4 *)local_a + 0x62) != 0) &&
                     (uVar15 = FUN_15e0_a582(*(char *)((int)puVar18 + 0x17),*(undefined4 *)pcVar20,
                                             local_1c,(int *)(uint *)local_18,
                                             (int)((ulong)local_18 >> 0x10)), (char)uVar15 == '\0'))
                  goto LAB_15e0_aed8;
                  uVar15 = 0;
                  puVar9 = (undefined4 *)local_a;
                  local_14 = (char *)CONCAT22((int)((ulong)local_a >> 0x10),puVar9 + 0x3ea);
                  do {
                    if ((int)uVar15 < 0x80) {
                      uVar11 = 1;
                      uVar16 = 0;
                      bVar13 = (byte)uVar15 & 0x1f;
                      if ((uVar15 & 0x1f) != 0) {
                        do {
                          bVar5 = CARRY2(uVar11,uVar11);
                          uVar11 = uVar11 * 2;
                          uVar16 = uVar16 * 2 + (uint)bVar5;
                          bVar13 = bVar13 - 1;
                        } while (bVar13 != 0);
                      }
                      iVar14 = (int)(uVar15 & 0xffe7) >> 3;
                      local_6 = (uint *)(ulong)CONCAT12((uVar16 & *(uint *)((int)&local_48 +
                                                                           iVar14 + 2)) != 0 ||
                                                        (uVar11 & *(uint *)((int)&local_48 + iVar14)
                                                        ) != 0,(uint *)local_6);
                    }
                    else {
                      local_6 = (uint *)((ulong)local_6 & 0xffff);
                    }
                    if (local_6._2_2_ != 0) {
                      local_10 = local_14;
                      uVar8 = (undefined2)((ulong)local_14 >> 0x10);
                      if (uVar15 == 0) {
                        if (*(char *)((int)puVar9 + 0x5f2b) == '\0') {
                          puVar6 = *(uint **)(puVar9 + 2);
                          iVar14 = *(int *)((int)puVar9 + 10);
                        }
                        else {
                          puVar6 = *(uint **)(puVar9 + 3);
                          iVar14 = *(int *)((int)puVar9 + 0xe);
                        }
                        local_6 = (uint *)CONCAT22(iVar14,puVar6);
                        uVar4 = *(undefined4 *)((char *)local_14 + 4);
                        lVar26 = FUN_1610_eff7((uint)uVar4,(int)((ulong)uVar4 >> 0x10),(int *)puVar6
                                               ,iVar14);
                        if ((lVar26 < 0) || (lVar26 == 0)) {
LAB_15e0_ac9d:
                          local_b = '\0';
                        }
                        else {
LAB_15e0_ace5:
                          local_b = '\x01';
                        }
                      }
                      else {
                        if (5 < (int)uVar15) {
                          if (*(char *)((int)puVar9 + 0x5f2b) == '\0') {
                            puVar6 = *(uint **)(puVar9 + 2);
                            iVar14 = *(int *)((int)puVar9 + 10);
                          }
                          else {
                            puVar6 = *(uint **)(puVar9 + 3);
                            iVar14 = *(int *)((int)puVar9 + 0xe);
                          }
                          local_6 = (uint *)CONCAT22(iVar14,puVar6);
                          uVar4 = *(undefined4 *)((char *)local_14 + 8);
                          lVar26 = FUN_1610_eff7((uint)uVar4,(int)((ulong)uVar4 >> 0x10),
                                                 (int *)puVar6,iVar14);
                          if ((lVar26 < 0) ||
                             (((int)((ulong)lVar26 >> 0x10) == 0 && ((int)lVar26 == 0))))
                          goto LAB_15e0_ac9d;
                          goto LAB_15e0_ace5;
                        }
                        local_b = '\0';
                      }
                      if (local_b != '\0') {
                        local_c = '\x01';
                      }
                      if (5 < (int)uVar15) {
                        uVar8 = (undefined2)((ulong)local_10 >> 0x10);
                        if (*local_10 == '\x10') {
                          local_38[5] = *(ulong *)((char *)local_10 + 4);
                          iVar14 = *(int *)((char *)local_10 + 6);
                          iVar17 = iVar14;
                          if ((local_c == '\0') && (iVar10 = (int)local_38[5], 0 < iVar10)) {
                            uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
                            iVar21 = (int)*(undefined4 *)*DAT_1628_2592;
                            if ((iVar10 <= *(int *)(iVar21 + 8)) && (0 < iVar14)) {
                              iVar17 = ((int *)DAT_1628_0bea)[1];
                              if (iVar14 <= *(int *)(*(int *)(iVar10 * 0x18 + iVar21 + 8) * 0x168 +
                                                     *DAT_1628_0bea + 0xe)) {
                                puVar6 = (uint *)FUN_1010_0052(CONCAT22(iVar14,iVar10));
                                local_6 = (uint *)CONCAT22(iVar17,puVar6);
                                if (*(long *)puVar6 != 0) {
                                  lVar26 = FUN_11b8_0c4a(0,*(undefined4 **)puVar6);
                                  iVar17 = (int)((ulong)lVar26 >> 0x10);
                                  if ((lVar26 < 0) || (lVar26 == 0)) {
                                    local_c = '\0';
                                  }
                                  else {
                                    local_c = '\x01';
                                  }
                                }
                                uVar8 = (undefined2)((ulong)local_6 >> 0x10);
                                if (((char)((uint *)local_6)[7] == '\n') &&
                                   (bVar5 = FUN_1050_1830(6,*(ulong *)((uint *)local_6 + 0x10)),
                                   bVar5)) {
                                  local_c = '\x01';
                                }
                              }
                            }
                          }
                          puVar6 = (uint *)FUN_1010_01b6(local_38[5]);
                          local_6 = (uint *)CONCAT22(iVar17,puVar6);
                          if (iVar17 != 0 || puVar6 != (uint *)0x0) {
                            iVar14 = FUN_1050_0082(2,(int)puVar6,iVar17);
                            if (iVar14 == 0) {
                              iVar14 = FUN_1050_0082(1,(int)(uint *)local_6,
                                                     (int)((ulong)local_6 >> 0x10));
                              if (iVar14 == 0) {
                                uVar11 = FUN_15e0_a582(*(char *)((int)puVar18 + 0x17),local_38[5],
                                                       local_1c,(int *)(uint *)local_18,
                                                       (int)((ulong)local_18 >> 0x10));
                                local_b = (char)uVar11;
                              }
                              else {
                                uVar8 = FUN_15e0_a7ae(*(char *)((int)puVar18 + 0x17),param_2,param_3
                                                      ,local_1c,(int *)local_18,(int)(uint *)local_6
                                                      ,(int)((ulong)local_6 >> 0x10),local_38[5],
                                                      local_10);
                                local_b = (char)uVar8;
                              }
                            }
                            else {
                              uVar8 = FUN_15e0_a730(*(char *)((int)puVar18 + 0x17),param_3,local_1c,
                                                    (int *)local_18,local_6,local_38[5]);
                              local_b = (char)uVar8;
                            }
                            if (local_b == '\0') goto LAB_15e0_aed8;
                          }
                        }
                      }
                    }
                    local_14 = (char *)CONCAT22(local_14._2_2_,(char *)local_14 + 0x18);
                    uVar15 = uVar15 + 1;
                  } while ((int)uVar15 < 0x7e);
                  FUN_1028_0000('\x01','\x01',(undefined4 *)CONCAT22(unaff_SS,&local_48),
                                (int)((undefined4 *)local_a + 0x3ea),(int)((ulong)local_a >> 0x10));
                  puVar12 = FUN_1028_01d2(local_68,(ulong *)CONCAT22(unaff_SS,&local_48),
                                          (ulong *)CONCAT22(unaff_SS,local_38));
                  ppuVar22 = local_58;
                  for (iVar14 = 4; iVar14 != 0; iVar14 = iVar14 + -1) {
                    ppuVar3 = ppuVar22;
                    ppuVar22 = ppuVar22 + 1;
                    puVar1 = puVar12;
                    puVar12 = puVar12 + 1;
                    *ppuVar3 = (uint *)*puVar1;
                  }
                  puVar12 = local_38;
                  ppuVar22 = local_58;
                  for (iVar14 = 4; iVar14 != 0; iVar14 = iVar14 + -1) {
                    puVar1 = puVar12;
                    puVar12 = puVar12 + 1;
                    ppuVar3 = ppuVar22;
                    ppuVar22 = ppuVar22 + 1;
                    *puVar1 = (ulong)*ppuVar3;
                  }
                  uVar15 = FUN_1030_0044((int)(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
                } while ((char)uVar15 == '\0');
              }
              goto LAB_15e0_aefb;
            }
          }
        }
      }
    }
  }
LAB_15e0_aed8:
  if (local_1c != (long *)0x0) {
    FUN_1058_0774(local_1c);
    local_1c = (long *)0x0;
  }
  *param_1 = 0;
LAB_15e0_aefb:
  if (local_38[4] != 0) {
    FUN_15d0_f44c(local_38[4]);
  }
  *(char *)((int)puVar18 + 0x16) = local_c;
  puVar12 = local_38;
  puVar23 = puVar18;
  for (iVar14 = 4; puVar23 = puVar23 + 1, iVar14 != 0; iVar14 = iVar14 + -1) {
    puVar1 = puVar12;
    puVar12 = puVar12 + 1;
    *puVar23 = *puVar1;
  }
  if (local_18 != (uint *)0x0) {
    if (local_1c != (long *)0x0) {
      puVar9 = (undefined4 *)FUN_1498_05da((undefined2 *)&local_a);
      local_20 = (uint *)*puVar9;
      local_6 = local_20;
      if (*(int *)((int)puVar9 + 2) != 0) {
        puVar6 = (uint *)local_18;
        do {
          if ((*(char *)((int)*(undefined4 *)*DAT_1628_2592 + (int)(uint *)local_6 * 0x18 + 0x10) ==
               '\0') || (*(char *)((int)puVar18 + 0x17) != '\0')) {
            iVar14 = FUN_10a0_07b0(CONCAT22((uint)(uint *)local_6 | local_6._2_2_ >> 0xf,
                                            local_6._2_2_),(undefined4 *)puVar6,
                                   (int)((ulong)local_18 >> 0x10));
            if (iVar14 == 0) {
              FUN_15e0_a582(*(char *)((int)puVar18 + 0x17),local_6,local_1c,(int *)puVar6,
                            (int)((ulong)local_18 >> 0x10));
            }
          }
          puVar9 = (undefined4 *)FUN_1498_0656((undefined2 *)&local_a,local_6);
          local_58[0] = (uint *)*puVar9;
          local_6 = local_58[0];
        } while (*(int *)((int)puVar9 + 2) != 0);
      }
      FUN_1120_082c((long *)local_1c,(int)((ulong)local_1c >> 0x10));
    }
    FUN_11d8_0c5e((long *)(uint *)local_18,(int)((ulong)local_18 >> 0x10));
  }
  return;
}


