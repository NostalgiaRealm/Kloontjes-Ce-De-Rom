
/* ==== FUN_15d8_3032 @ 15d8:3032 ==== 
 * signature: uint * __stdcall16far FUN_15d8_3032(long * param_1)
 * body: 15d8:3032-15d8:31cc;15d8:31ce-15d8:33ba;15d8:33bc-15d8:33dc;15d8:33de-15d8:33ec;15d8:33ee-15d8:354c;15d8:354e-15d8:36f6;15d8:36f8-15d8:37ce;15d8:37d0-15d8:38d2;15d8:38d4-15d8:3c60;15d8:3c62-15d8:3daa;15d8:3dac-15d8:3fc0;15d8:3fc2-15d8:40b6;15d8:40b8-15d8:4142;15d8:4144-15d8:41b6;15d8:41b8-15d8:42ea;15d8:42ec-15d8:431a;15d8:431c-15d8:44f8
 */

uint * __stdcall16far FUN_15d8_3032(long *param_1)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  long lVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  undefined2 uVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  int iVar26;
  int iVar27;
  undefined2 uVar28;
  undefined2 uVar29;
  undefined2 unaff_SS;
  bool bVar30;
  undefined4 uVar31;
  int iStack_202;
  undefined4 local_200;
  long local_1fc;
  int local_1f8;
  uint local_1f6;
  int iStack_1f4;
  undefined4 local_1f2;
  undefined4 local_1ee;
  undefined4 local_1ea;
  undefined4 local_1e6;
  uint *local_1e2;
  uint *local_1de;
  int *local_1d0;
  long local_1cc;
  int *local_1c8;
  int *local_1c4;
  int *local_1c0;
  int *local_1bc;
  long local_1b8;
  undefined4 local_1b0;
  uint local_1ac;
  int iStack_1aa;
  undefined4 local_1a8;
  int local_1a4;
  long local_1a0;
  undefined4 local_19c;
  long local_198;
  long local_194;
  long local_190;
  long local_18c;
  long local_188;
  long local_184;
  long local_180;
  long local_17c;
  long local_178;
  long local_170;
  long local_168;
  undefined4 local_164;
  undefined4 local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  char local_10f [255];
  ulong local_10;
  char *local_c;
  uint local_8;
  long local_6;
  
  local_6 = 0;
  pcVar11 = (char *)0x8c10;
  local_c = s_SoundEdit_Cue_Point_Data_1620_8c10;
  uVar18 = 0xffff;
  do {
    if (uVar18 == 0) break;
    uVar18 = uVar18 - 1;
    pcVar1 = pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (*pcVar1 != '\0');
  local_10 = (ulong)(~uVar18 - 1);
  local_120 = -1;
  local_124 = -1;
  local_130 = -1;
  local_134 = -1;
  local_138 = -1;
  local_13c = -1;
  local_140 = -1;
  local_148 = -1;
  local_150 = -1;
  local_158 = -1;
  local_168 = -1;
  local_170 = -1;
  local_178 = -1;
  local_17c = -1;
  local_18c = 0;
  local_1a0 = 0;
  local_1ac = 0;
  iStack_1aa = 0;
  iVar8 = 0;
  local_1b8 = 0;
  local_1bc = (int *)0x0;
  local_1c0 = (int *)0x0;
  local_1c4 = (int *)0x0;
  local_1c8 = (int *)0x0;
  local_1cc = 0;
  local_1d0 = (int *)0x0;
  bVar30 = false;
  local_1de = (uint *)0x0;
  local_1e2 = (uint *)0x0;
  local_8 = FUN_11c0_0084(&local_6,unaff_SS,param_1);
  if (((local_8 == 0) && (local_6 != 0)) &&
     (local_8 = FUN_11c0_0164(local_6), uVar18 = local_8, local_8 == 0)) {
    do {
      local_8 = uVar18;
      local_8 = FUN_15d8_2faa((undefined2 *)&local_11c,unaff_SS,
                              (undefined4 *)CONCAT22(unaff_SS,&local_118),&local_114,unaff_SS,
                              local_6);
      lVar10 = local_118;
      lVar9 = local_11c;
      if (local_8 != 0) goto LAB_15d8_4433;
      if ((uint)local_114 == 0x6f76 && local_114._2_2_ + 0x9291U == (uint)((uint)local_114 < 0x6f76)
         ) {
        local_8 = FUN_1078_0530((uint)local_11c + (uint)local_118,
                                local_11c._2_2_ + local_118._2_2_ +
                                (uint)CARRY2((uint)local_11c,(uint)local_118),local_6);
      }
      else {
        local_8 = FUN_1078_0530((int)(local_11c + local_118),
                                (int)((ulong)(local_11c + local_118) >> 0x10),local_6);
        lVar9 = local_120;
        lVar10 = local_124;
      }
      if (local_8 != 0) goto LAB_15d8_4433;
      local_124 = lVar10;
      local_120 = lVar9;
      uVar18 = 0;
    } while (lVar9 < 0);
    local_8 = FUN_1078_0530((int)(lVar9 + 8),(int)((ulong)(lVar9 + 8) >> 0x10),local_6);
    if (local_8 == 0) {
      while( true ) {
        local_1e6 = -1;
        local_1ea = -1;
        local_1ee = -1;
        local_1f2 = -1;
        local_8 = FUN_15d8_2faa((undefined2 *)&local_11c,unaff_SS,
                                (undefined4 *)CONCAT22(unaff_SS,&local_118),&local_114,unaff_SS,
                                local_6);
        if (local_8 != 0) break;
        uVar18 = (uint)local_11c;
        iVar19 = local_11c._2_2_;
        uVar21 = (uint)local_118;
        iVar26 = local_118._2_2_;
        if ((uint)local_114 == 0x616b &&
            local_114._2_2_ + 0x8b8eU == (uint)((uint)local_114 < 0x616b)) {
          local_164 = -1;
          local_160 = -1;
          local_8 = 0;
          do {
            local_8 = FUN_15d8_2faa((undefined2 *)&local_11c,unaff_SS,
                                    (undefined4 *)CONCAT22(unaff_SS,&local_118),&local_114,unaff_SS,
                                    local_6);
            if (local_8 != 0) goto LAB_15d8_4433;
            if (local_114._2_2_ == 0x6564) {
              if ((uint)local_114 != 0x7473) goto LAB_15d8_33c7;
              local_160 = local_11c;
              local_164 = local_118;
            }
            else {
              if (local_114._2_2_ == 0x6d64) {
                if ((uint)local_114 != 0x6961) goto LAB_15d8_33c7;
                local_1ee = local_11c;
                local_1f2 = local_118;
                iVar20 = local_11c._2_2_ + local_118._2_2_ +
                         (uint)CARRY2((uint)local_11c,(uint)local_118);
              }
              else {
                if ((uint)local_114 == 0x7461 &&
                    local_114._2_2_ + 0x8a9cU == (uint)((uint)local_114 < 0x7461)) {
                  local_1e6 = local_11c;
                  local_1ea = local_118;
                  local_8 = FUN_1078_0530((uint)local_11c + (uint)local_118,
                                          local_11c._2_2_ + local_118._2_2_ +
                                          (uint)CARRY2((uint)local_11c,(uint)local_118),local_6);
                  if (local_8 == 0) goto LAB_15d8_3326;
                  goto LAB_15d8_4433;
                }
LAB_15d8_33c7:
                iVar20 = local_11c._2_2_ + local_118._2_2_ +
                         (uint)CARRY2((uint)local_11c,(uint)local_118);
              }
              local_8 = FUN_1078_0530((uint)local_11c + (uint)local_118,iVar20,local_6);
              if (local_8 != 0) goto LAB_15d8_4433;
            }
LAB_15d8_3326:
            if (((-1 < local_160) && (-1 < local_1ea)) && (-1 < local_1f2)) break;
            uVar31 = FUN_1608_7254(local_6);
            iVar20 = (int)((ulong)uVar31 >> 0x10);
            iVar23 = iVar26 + iVar19 + (uint)CARRY2(uVar21,uVar18);
          } while ((iVar20 < iVar23) || ((iVar20 <= iVar23 && ((uint)uVar31 < uVar21 + uVar18))));
          if (-1 < local_1ea) {
            local_8 = FUN_1078_0530((int)(local_1e6 + 8),(int)((ulong)(local_1e6 + 8) >> 0x10),
                                    local_6);
            if (local_8 != 0) break;
            bVar7 = false;
            local_8 = 0;
            do {
              local_11c = FUN_1608_7254(local_6);
              local_8 = FUN_1078_04ea();
              if (local_8 != 0) goto LAB_15d8_4433;
              local_118 = FUN_1148_1bb8(local_118);
              uVar28 = (undefined2)local_6;
              uVar22 = (undefined2)((ulong)local_6 >> 0x10);
              if ((int)((ulong)local_118 >> 0x10) == 0 && (int)local_118 == 0) {
                iVar20 = (uint)local_1ea + (uint)local_1e6;
                iVar23 = local_1ea._2_2_ + local_1e6._2_2_ +
                         (uint)CARRY2((uint)local_1ea,(uint)local_1e6);
LAB_15d8_3471:
                local_8 = FUN_1078_0530(iVar20,iVar23,CONCAT22(uVar22,uVar28));
                if (local_8 != 0) goto LAB_15d8_4433;
              }
              else {
                local_8 = FUN_1078_04ea();
                if (local_8 != 0) goto LAB_15d8_4433;
                local_114 = FUN_1148_1bb8(local_114);
                if (local_8 != 0) goto LAB_15d8_4433;
                if ((uint)local_114 != 0x4550 ||
                    (int)((ulong)local_114 >> 0x10) + 0x56adU != (uint)((uint)local_114 < 0x4550)) {
                  uVar28 = (undefined2)local_6;
                  uVar22 = (undefined2)((ulong)local_6 >> 0x10);
                  iVar20 = (uint)local_11c + (uint)local_118;
                  iVar23 = local_11c._2_2_ + local_118._2_2_ +
                           (uint)CARRY2((uint)local_11c,(uint)local_118);
                  goto LAB_15d8_3471;
                }
                bVar7 = true;
                local_178 = local_11c;
                local_17c = local_118;
              }
              if (bVar7) break;
              uVar31 = FUN_1608_7254(local_6);
              iVar20 = (int)((ulong)uVar31 >> 0x10);
              iVar23 = local_1ea._2_2_ + local_1e6._2_2_ +
                       (uint)CARRY2((uint)local_1ea,(uint)local_1e6);
            } while ((iVar20 < iVar23) ||
                    ((iVar20 <= iVar23 && ((uint)uVar31 < (uint)local_1ea + (uint)local_1e6))));
            if ((bVar7) && ((long)(local_10 + 8) <= local_17c)) {
              local_8 = FUN_1078_0530((int)(local_178 + 8),(int)((ulong)(local_178 + 8) >> 0x10),
                                      local_6);
              if (local_8 != 0) break;
              FUN_1078_04ea();
              uVar12 = FUN_1008_051c((char *)CONCAT22(unaff_SS,local_10f),local_c,(int)local_10);
              if (uVar12 == 0) {
                local_8 = FUN_1078_0530((int)(local_160 + 8),(int)((ulong)(local_160 + 8) >> 0x10),
                                        local_6);
                if (local_8 == 0) {
                  do {
                    local_8 = FUN_15d8_2faa((undefined2 *)&local_11c,unaff_SS,
                                            (undefined4 *)CONCAT22(unaff_SS,&local_118),&local_114,
                                            unaff_SS,local_6);
                    if (local_8 != 0) goto LAB_15d8_4433;
                    if ((uint)local_114 == 0x7374 &&
                        local_114._2_2_ + 0x9a94U == (uint)((uint)local_114 < 0x7374)) {
                      local_168 = local_11c;
                    }
                    local_8 = FUN_1078_0530((int)(local_11c + local_118),
                                            (int)((ulong)(local_11c + local_118) >> 0x10),local_6);
                    if (local_8 != 0) goto LAB_15d8_4433;
                    if (-1 < local_168) break;
                    uVar31 = FUN_1608_7254(local_6);
                    iVar19 = (int)((ulong)uVar31 >> 0x10);
                    iVar26 = local_164._2_2_ + local_160._2_2_ +
                             (uint)CARRY2((uint)local_164,(uint)local_160);
                  } while ((iVar19 < iVar26) ||
                          ((iVar19 <= iVar26 && ((uint)uVar31 < (uint)local_164 + (uint)local_160)))
                          );
                  if ((-1 < local_168) &&
                     (local_8 = FUN_1078_0530((int)(local_1ee + 8),
                                              (int)((ulong)(local_1ee + 8) >> 0x10),local_6),
                     local_8 == 0)) {
                    do {
                      local_8 = FUN_15d8_2faa((undefined2 *)&local_11c,unaff_SS,
                                              (undefined4 *)CONCAT22(unaff_SS,&local_118),&local_114
                                              ,unaff_SS,local_6);
                      if (local_8 != 0) goto LAB_15d8_4433;
                      if (local_114._2_2_ == 0x6d64) {
                        if ((uint)local_114 == 0x6864) {
                          local_170 = local_11c;
                        }
                      }
                      else if ((uint)local_114 == 0x6e66 &&
                               local_114._2_2_ + 0x9297U == (uint)((uint)local_114 < 0x6e66)) {
                        local_130 = local_11c;
                        local_134 = local_118;
                      }
                      local_8 = FUN_1078_0530((int)(local_11c + local_118),
                                              (int)((ulong)(local_11c + local_118) >> 0x10),local_6)
                      ;
                      if (local_8 != 0) goto LAB_15d8_4433;
                      if (-1 < local_130) break;
                      uVar31 = FUN_1608_7254(local_6);
                      iVar19 = (int)((ulong)uVar31 >> 0x10);
                      iVar26 = local_1f2._2_2_ + local_1ee._2_2_ +
                               (uint)CARRY2((uint)local_1f2,(uint)local_1ee);
                    } while ((iVar19 < iVar26) ||
                            ((iVar19 <= iVar26 && ((uint)uVar31 < (uint)local_1f2 + (uint)local_1ee)
                             )));
                    if ((-1 < local_130) &&
                       ((-1 < local_170 &&
                        (local_8 = FUN_1078_0530((int)(local_130 + 8),
                                                 (int)((ulong)(local_130 + 8) >> 0x10),local_6),
                        local_8 == 0)))) {
                      do {
                        local_8 = FUN_15d8_2faa((undefined2 *)&local_11c,unaff_SS,
                                                (undefined4 *)CONCAT22(unaff_SS,&local_118),
                                                &local_114,unaff_SS,local_6);
                        lVar17 = local_118;
                        lVar3 = local_11c;
                        if (local_8 != 0) goto LAB_15d8_4433;
                        if ((uint)local_114 == 0x626c &&
                            local_114._2_2_ + 0x8c8cU == (uint)((uint)local_114 < 0x626c)) {
                          local_8 = FUN_1078_0530((uint)local_11c + (uint)local_118,
                                                  local_11c._2_2_ + local_118._2_2_ +
                                                  (uint)CARRY2((uint)local_11c,(uint)local_118),
                                                  local_6);
                        }
                        else {
                          local_8 = FUN_1078_0530((int)(local_11c + local_118),
                                                  (int)((ulong)(local_11c + local_118) >> 0x10),
                                                  local_6);
                          lVar3 = local_138;
                          lVar17 = local_13c;
                        }
                        if (local_8 != 0) goto LAB_15d8_4433;
                        local_13c = lVar17;
                        local_138 = lVar3;
                        if (-1 < lVar3) break;
                        uVar31 = FUN_1608_7254(local_6);
                        iVar19 = (int)((ulong)uVar31 >> 0x10);
                        iVar26 = local_134._2_2_ + local_130._2_2_ +
                                 (uint)CARRY2((uint)local_134,(uint)local_130);
                      } while ((iVar19 < iVar26) ||
                              ((iVar19 <= iVar26 &&
                               ((uint)uVar31 < (uint)local_134 + (uint)local_130))));
                      if ((-1 < lVar3) &&
                         (local_8 = FUN_1078_0530((int)(lVar3 + 8),(int)((ulong)(lVar3 + 8) >> 0x10)
                                                  ,local_6), local_8 == 0)) {
                        do {
                          local_8 = FUN_15d8_2faa((undefined2 *)&local_11c,unaff_SS,
                                                  (undefined4 *)CONCAT22(unaff_SS,&local_118),
                                                  &local_114,unaff_SS,local_6);
                          if (local_8 != 0) goto LAB_15d8_4433;
                          if (local_114._2_2_ == 0x7374) {
                            if ((uint)local_114 == 0x636f) {
                              local_158 = local_11c;
                            }
                            else if ((uint)local_114 == 0x7363) {
                              local_148 = local_11c;
                            }
                            else if ((uint)local_114 == 0x737a) {
                              local_150 = local_11c;
                            }
                            else if ((uint)local_114 == 0x7473) {
                              local_140 = local_11c;
                            }
                          }
                          local_8 = FUN_1078_0530((int)(local_11c + local_118),
                                                  (int)((ulong)(local_11c + local_118) >> 0x10),
                                                  local_6);
                          if (local_8 != 0) goto LAB_15d8_4433;
                          if ((((-1 < local_140) && (-1 < local_148)) && (-1 < local_150)) &&
                             (-1 < local_158)) break;
                          uVar31 = FUN_1608_7254(local_6);
                          iVar19 = (int)((ulong)uVar31 >> 0x10);
                          local_13c._0_2_ = (uint)lVar17;
                          local_13c._2_2_ = (int)((ulong)lVar17 >> 0x10);
                          local_138._0_2_ = (uint)lVar3;
                          local_138._2_2_ = (int)((ulong)lVar3 >> 0x10);
                          iVar26 = local_13c._2_2_ + local_138._2_2_ +
                                   (uint)CARRY2((uint)local_13c,(uint)local_138);
                        } while ((iVar19 < iVar26) ||
                                ((iVar19 <= iVar26 &&
                                 ((uint)uVar31 < (uint)local_13c + (uint)local_138))));
                        if (((-1 < local_140) && ((-1 < local_148 && (-1 < local_150)))) &&
                           ((-1 < local_158 &&
                            (((local_8 = FUN_1078_0530((int)(local_168 + 8),
                                                       (int)((ulong)(local_168 + 8) >> 0x10),local_6
                                                      ), local_8 == 0 &&
                              (local_8 = FUN_10c8_0704(4,0,local_6), local_8 == 0)) &&
                             (local_8 = FUN_1078_04ea(), local_8 == 0)))))) {
                          local_180 = FUN_1148_1bb8(local_180);
                          uVar18 = (uint)local_180;
                          local_1bc = FUN_1178_0e00(1,CONCAT22((((int)((ulong)local_180 >> 0x10) * 3
                                                                 + (uint)CARRY2(uVar18,uVar18) +
                                                                (uint)CARRY2(uVar18 * 2,uVar18)) * 2
                                                               + (uint)CARRY2(uVar18 * 3,uVar18 * 3)
                                                               ) * 2 + (uint)CARRY2(uVar18 * 6,
                                                                                    uVar18 * 6),
                                                               uVar18 * 0xc));
                          iVar19 = (int)((ulong)local_1bc >> 0x10);
                          piVar13 = (int *)local_1bc;
                          if ((iVar19 != 0 || piVar13 != (int *)0x0) &&
                             (local_8 = FUN_1078_04ea(), local_8 == 0)) {
                            local_8 = 0;
                            for (local_194 = 0; local_194 < local_180; local_194 = local_194 + 1) {
                              uVar31 = FUN_1148_1bb8(*(undefined4 *)(piVar13 + (int)local_194 * 6));
                              piVar13[(int)local_194 * 6] = (int)uVar31;
                              piVar13[(int)local_194 * 6 + 1] = (int)((ulong)uVar31 >> 0x10);
                              uVar31 = FUN_1148_1bb8(*(undefined4 *)
                                                      (piVar13 + (int)local_194 * 6 + 2));
                              piVar13[(int)local_194 * 6 + 2] = (int)uVar31;
                              piVar13[(int)local_194 * 6 + 3] = (int)((ulong)uVar31 >> 0x10);
                            }
                            local_8 = FUN_1078_0530((int)(local_140 + 8),
                                                    (int)((ulong)(local_140 + 8) >> 0x10),local_6);
                            if (((local_8 == 0) &&
                                (local_8 = FUN_10c8_0704(4,0,local_6), local_8 == 0)) &&
                               (local_8 = FUN_1078_04ea(), local_8 == 0)) {
                              local_184 = FUN_1148_1bb8(local_184);
                              uVar18 = (uint)local_184;
                              local_1c0 = FUN_1178_0e00(1,CONCAT22((((int)((ulong)local_184 >> 0x10)
                                                                     * 2 + (uint)CARRY2(uVar18,
                                                  uVar18)) * 2 + (uint)CARRY2(uVar18 * 2,uVar18 * 2)
                                                  ) * 2 + (uint)CARRY2(uVar18 * 4,uVar18 * 4),
                                                  uVar18 << 3));
                              iVar26 = (int)((ulong)local_1c0 >> 0x10);
                              piVar14 = (int *)local_1c0;
                              if ((iVar26 != 0 || piVar14 != (int *)0x0) &&
                                 (local_8 = FUN_1078_04ea(), local_8 == 0)) {
                                local_8 = 0;
                                for (local_194 = 0; local_194 < local_184; local_194 = local_194 + 1
                                    ) {
                                  uVar31 = FUN_1148_1bb8(*(undefined4 *)
                                                          (piVar14 + (int)local_194 * 4));
                                  piVar14[(int)local_194 * 4] = (int)uVar31;
                                  piVar14[(int)local_194 * 4 + 1] = (int)((ulong)uVar31 >> 0x10);
                                  uVar31 = FUN_1148_1bb8(*(undefined4 *)
                                                          (piVar14 + (int)local_194 * 4 + 2));
                                  piVar14[(int)local_194 * 4 + 2] = (int)uVar31;
                                  piVar14[(int)local_194 * 4 + 3] = (int)((ulong)uVar31 >> 0x10);
                                }
                                local_8 = FUN_1078_0530((int)(local_148 + 8),
                                                        (int)((ulong)(local_148 + 8) >> 0x10),
                                                        local_6);
                                if (((local_8 == 0) &&
                                    (local_8 = FUN_10c8_0704(4,0,local_6), local_8 == 0)) &&
                                   (local_8 = FUN_1078_04ea(), local_8 == 0)) {
                                  local_188 = FUN_1148_1bb8(local_188);
                                  uVar18 = (uint)local_188;
                                  local_1c4 = FUN_1178_0e00(1,CONCAT22((((int)((ulong)local_188 >>
                                                                              0x10) * 3 +
                                                                         (uint)CARRY2(uVar18,uVar18)
                                                                        + (uint)CARRY2(uVar18 * 2,
                                                                                       uVar18)) * 2
                                                                       + (uint)CARRY2(uVar18 * 3,
                                                                                      uVar18 * 3)) *
                                                                       2 + (uint)CARRY2(uVar18 * 6,
                                                                                        uVar18 * 6),
                                                                       uVar18 * 0xc));
                                  iVar20 = (int)((ulong)local_1c4 >> 0x10);
                                  piVar15 = (int *)local_1c4;
                                  if ((iVar20 != 0 || piVar15 != (int *)0x0) &&
                                     (local_8 = FUN_1078_04ea(), local_8 == 0)) {
                                    local_8 = 0;
                                    for (local_194 = 0; local_194 < local_188;
                                        local_194 = local_194 + 1) {
                                      uVar31 = FUN_1148_1bb8(*(undefined4 *)
                                                              (piVar15 + (int)local_194 * 6));
                                      piVar15[(int)local_194 * 6] = (int)uVar31;
                                      piVar15[(int)local_194 * 6 + 1] = (int)((ulong)uVar31 >> 0x10)
                                      ;
                                      uVar31 = FUN_1148_1bb8(*(undefined4 *)
                                                              (piVar15 + (int)local_194 * 6 + 2));
                                      piVar15[(int)local_194 * 6 + 2] = (int)uVar31;
                                      piVar15[(int)local_194 * 6 + 3] = (int)((ulong)uVar31 >> 0x10)
                                      ;
                                      uVar31 = FUN_1148_1bb8(*(undefined4 *)
                                                              (piVar15 + (int)local_194 * 6 + 4));
                                      piVar15[(int)local_194 * 6 + 4] = (int)uVar31;
                                      piVar15[(int)local_194 * 6 + 5] = (int)((ulong)uVar31 >> 0x10)
                                      ;
                                    }
                                    local_8 = FUN_1078_0530((int)(local_150 + 8),
                                                            (int)((ulong)(local_150 + 8) >> 0x10),
                                                            local_6);
                                    if (((local_8 != 0) ||
                                        (local_8 = FUN_10c8_0704(4,0,local_6), local_8 != 0)) ||
                                       (local_8 = FUN_1078_04ea(), local_8 != 0)) break;
                                    local_1cc = FUN_1148_1bb8(local_1cc);
                                    iVar23 = (int)((ulong)local_1cc >> 0x10);
                                    if (iVar23 == 0 && (uint)local_1cc == 0) {
                                      local_8 = FUN_1078_04ea();
                                      if (local_8 != 0) break;
                                      local_18c = FUN_1148_1bb8(local_18c);
                                      uVar18 = (uint)local_18c;
                                      local_1c8 = FUN_1178_0e00(1,CONCAT22(((int)((ulong)local_18c
                                                                                 >> 0x10) * 2 +
                                                                           (uint)CARRY2(uVar18,
                                                  uVar18)) * 2 + (uint)CARRY2(uVar18 * 2,uVar18 * 2)
                                                  ,uVar18 * 4));
                                      iVar27 = (int)((ulong)local_1c8 >> 0x10);
                                      piVar16 = (int *)local_1c8;
                                      if ((iVar27 == 0 && piVar16 == (int *)0x0) ||
                                         (local_8 = FUN_1078_04ea(), local_8 != 0)) break;
                                      local_8 = 0;
                                      for (local_194 = 0; local_194 < local_18c;
                                          local_194 = local_194 + 1) {
                                        uVar31 = FUN_1148_1bb8(*(undefined4 *)
                                                                (piVar16 + (int)local_194 * 2));
                                        piVar16[(int)local_194 * 2] = (int)uVar31;
                                        piVar16[(int)local_194 * 2 + 1] =
                                             (int)((ulong)uVar31 >> 0x10);
                                      }
                                    }
                                    local_8 = FUN_1078_0530((int)(local_158 + 8),
                                                            (int)((ulong)(local_158 + 8) >> 0x10),
                                                            local_6);
                                    if (((local_8 == 0) &&
                                        (local_8 = FUN_10c8_0704(4,0,local_6), local_8 == 0)) &&
                                       (local_8 = FUN_1078_04ea(), local_8 == 0)) {
                                      local_190 = FUN_1148_1bb8(local_190);
                                      uVar18 = (uint)local_190;
                                      local_1d0 = FUN_1178_0e00(1,CONCAT22(((int)((ulong)local_190
                                                                                 >> 0x10) * 2 +
                                                                           (uint)CARRY2(uVar18,
                                                  uVar18)) * 2 + (uint)CARRY2(uVar18 * 2,uVar18 * 2)
                                                  ,uVar18 * 4));
                                      iVar27 = (int)((ulong)local_1d0 >> 0x10);
                                      piVar16 = (int *)local_1d0;
                                      if ((iVar27 != 0 || piVar16 != (int *)0x0) &&
                                         (local_8 = FUN_1078_04ea(), local_8 == 0)) {
                                        local_8 = 0;
                                        for (local_194 = 0; local_194 < local_190;
                                            local_194 = local_194 + 1) {
                                          uVar31 = FUN_1148_1bb8(*(undefined4 *)
                                                                  (piVar16 + (int)local_194 * 2));
                                          piVar16[(int)local_194 * 2] = (int)uVar31;
                                          piVar16[(int)local_194 * 2 + 1] =
                                               (int)((ulong)uVar31 >> 0x10);
                                        }
                                        local_8 = FUN_1078_0530((int)(local_170 + 8),
                                                                (int)((ulong)(local_170 + 8) >> 0x10
                                                                     ),local_6);
                                        if (((local_8 == 0) &&
                                            (local_8 = FUN_10c8_0704(0xc,0,local_6), local_8 == 0))
                                           && (local_8 = FUN_1078_04ea(), local_8 == 0)) {
                                          local_1a8 = FUN_1148_1bb8(local_1a8);
                                          if (local_1cc != 0) {
                                            for (local_194 = 0; local_194 < local_184;
                                                local_194 = local_194 + 1) {
                                              for (local_198 = 0;
                                                  local_198 <
                                                  *(long *)(piVar14 + (int)local_194 * 4);
                                                  local_198 = local_198 + 1) {
                                                local_18c = local_18c + 1;
                                              }
                                            }
                                          }
                                          local_1e2 = FUN_1068_05e8(1,local_18c * 0x24 + 4);
                                          iVar5 = (int)((ulong)local_1e2 >> 0x10);
                                          if (iVar5 != 0 || (uint *)local_1e2 != (uint *)0x0) {
                                            **(long **)local_1e2 = local_18c;
                                            local_1b0 = 0;
                                            iVar6 = 0;
                                            for (local_194 = 0; local_194 < local_184;
                                                local_194 = local_194 + 1) {
                                              for (local_198 = 0;
                                                  local_198 <
                                                  *(long *)(piVar14 + (int)local_194 * 4);
                                                  local_198 = local_198 + 1) {
                                                uVar28 = (undefined2)
                                                         ((ulong)*(undefined4 *)local_1e2 >> 0x10);
                                                iVar24 = (int)*(undefined4 *)local_1e2;
                                                *(undefined2 *)(iVar24 + iVar6 * 0x24 + 4) =
                                                     (undefined2)local_1b0;
                                                *(undefined2 *)(iVar24 + iVar6 * 0x24 + 6) =
                                                     local_1b0._2_2_;
                                                local_1b0 = local_1b0 +
                                                            *(long *)(piVar14 +
                                                                     (int)local_194 * 4 + 2);
                                                iVar6 = iVar6 + 1;
                                              }
                                            }
                                            local_1a4 = 0;
                                            for (local_194 = 0; local_194 < local_190;
                                                local_194 = local_194 + 1) {
                                              if (*(long *)(piVar15 + iVar8 * 6) - local_194 == 1) {
                                                local_1b8 = *(long *)(piVar15 + iVar8 * 6 + 2);
                                                iVar8 = iVar8 + 1;
                                              }
                                              local_8 = FUN_1078_0530((int)*(undefined4 *)
                                                                            (piVar16 +
                                                                            (int)local_194 * 2),
                                                                      (int)((ulong)*(undefined4 *)
                                                                                    (piVar16 +
                                                                                    (int)local_194 *
                                                                                    2) >> 0x10),
                                                                      local_6);
                                              if (local_8 != 0) goto LAB_15d8_4433;
                                              local_19c = 0;
                                              while (local_19c < local_1b8) {
                                                uVar31 = FUN_1608_7254(local_6);
                                                local_8 = FUN_1078_04ea();
                                                if (local_8 != 0) goto LAB_15d8_4433;
                                                local_1f8 = FUN_1148_1a6c(local_1f8);
                                                if (0x1f < local_1f8) {
                                                  local_1f8 = 0x1f;
                                                }
                                                local_8 = FUN_1078_04ea();
                                                if (local_8 != 0) goto LAB_15d8_4433;
                                                *(undefined1 *)
                                                 ((int)*(undefined4 *)local_1e2 + local_1a4 * 0x24 +
                                                 8) = (undefined1)local_1f8;
                                                uVar18 = (uint)local_1cc;
                                                iVar26 = iVar23;
                                                if (local_1cc == 0) {
                                                  uVar28 = (undefined2)((ulong)local_1c8 >> 0x10);
                                                  uVar18 = ((int *)local_1c8)[local_1a4 * 2];
                                                  iVar26 = ((int *)local_1c8)[local_1a4 * 2 + 1];
                                                }
                                                local_1f6 = (uint)uVar31;
                                                iStack_1f4 = (int)((ulong)uVar31 >> 0x10);
                                                iVar26 = iVar26 + iStack_1f4 +
                                                         (uint)CARRY2(uVar18,local_1f6);
                                                local_118 = CONCAT22(iVar26,uVar18 + local_1f6);
                                                local_8 = FUN_1078_0530(uVar18 + local_1f6,iVar26,
                                                                        local_6);
                                                if (local_8 != 0) goto LAB_15d8_4433;
                                                local_1a4 = local_1a4 + 1;
                                                local_19c = CONCAT22(local_19c._2_2_ +
                                                                     (uint)(0xfffe < (uint)local_19c
                                                                           ),(uint)local_19c + 1);
                                              }
                                            }
                                            for (local_194 = 0; local_194 < local_180;
                                                local_194 = local_194 + 1) {
                                              if (*(long *)(piVar13 + (int)local_194 * 6 + 2) != -1)
                                              {
                                                lVar3 = *(long *)((int)(piVar13 + (int)local_194 * 6
                                                                       ) + 4);
                                                lVar17 = lVar3 + *(long *)(piVar13 +
                                                                          (int)local_194 * 6);
                                                local_200 = 0;
                                                while( true ) {
                                                  plVar4 = *(long **)local_1e2;
                                                  if (*plVar4 <= local_200) break;
                                                  lVar2 = ((long *)plVar4)[(int)local_200 * 9 + 1];
                                                  iStack_202 = (int)((ulong)lVar2 >> 0x10);
                                                  if (((lVar3 <= lVar2) &&
                                                      (iStack_1f4 = (int)((ulong)lVar17 >> 0x10),
                                                      iStack_202 <= iStack_1f4)) &&
                                                     ((iStack_202 < iStack_1f4 ||
                                                      (local_1f6 = (uint)lVar17,
                                                      (uint)lVar2 <= local_1f6)))) {
                                                    local_1a0 = local_1a0 + 1;
                                                  }
                                                  if (lVar17 < lVar2) break;
                                                  local_200 = local_200 + 1;
                                                }
                                              }
                                            }
                                            local_1de = FUN_1068_05e8(1,local_1a0 * 0x24 + 4);
                                            iVar26 = (int)((ulong)local_1de >> 0x10);
                                            if (iVar26 != 0 || (uint *)local_1de != (uint *)0x0) {
                                              **(long **)local_1de = local_1a0;
                                              iVar20 = 0;
                                              for (local_194 = 0; local_194 < local_180;
                                                  local_194 = local_194 + 1) {
                                                puVar25 = (uint *)(piVar13 + (int)local_194 * 6);
                                                if (*(long *)(puVar25 + 2) == -1) {
                                                  uVar18 = *puVar25;
                                                  uVar21 = puVar25[1];
                                                }
                                                else {
                                                  lVar3 = *(long *)((int)(piVar13 +
                                                                         (int)local_194 * 6) + 4);
                                                  lVar17 = lVar3 + *(long *)(piVar13 +
                                                                            (int)local_194 * 6);
                                                  local_1fc = 0;
                                                  while( true ) {
                                                    plVar4 = *(long **)local_1e2;
                                                    if (*plVar4 <= local_1fc) break;
                                                    lVar2 = ((long *)plVar4)[(int)local_1fc * 9 + 1]
                                                    ;
                                                    iStack_1f4 = (int)((ulong)lVar2 >> 0x10);
                                                    if (((lVar3 <= lVar2) &&
                                                        (local_200._2_2_ =
                                                              (int)((ulong)lVar17 >> 0x10),
                                                        iStack_1f4 <= local_200._2_2_)) &&
                                                       ((uVar18 = (uint)lVar2,
                                                        iStack_1f4 < local_200._2_2_ ||
                                                        (local_200._0_2_ = (uint)lVar17,
                                                        uVar18 <= (uint)local_200)))) {
                                                      iVar23 = iStack_1f4 + iStack_1aa +
                                                               (uint)CARRY2(uVar18,local_1ac);
                                                      uVar22 = (undefined2)
                                                               ((ulong)(CONCAT13((char)((uint)iVar23
                                                                                       >> 8),
                                                                                 CONCAT12((char)
                                                  iVar23,uVar18 + local_1ac)) * 1000) >> 0x10);
                                                  uVar28 = FUN_1008_0638();
                                                  iVar27 = iVar20 * 0x24;
                                                  uVar29 = (undefined2)
                                                           ((ulong)*(undefined4 *)local_1de >> 0x10)
                                                  ;
                                                  iVar23 = (int)*(undefined4 *)local_1de;
                                                  *(undefined2 *)(iVar23 + iVar27 + 4) = uVar28;
                                                  *(undefined2 *)(iVar23 + iVar27 + 6) = uVar22;
                                                  FUN_1008_060e((char *)CONCAT22(((uint *)local_1de)
                                                                                 [1],(char *)(iVar27
                                                                                              + *
                                                  local_1de + 8)),
                                                  (char *)CONCAT22(((uint *)local_1e2)[1],
                                                                   (char *)((int)local_1fc * 0x24 +
                                                                            *local_1e2 + 8)),0x20);
                                                  iVar20 = iVar20 + 1;
                                                  }
                                                  if (lVar17 < lVar2) break;
                                                  local_1fc = local_1fc + 1;
                                                  }
                                                  uVar18 = piVar13[(int)local_194 * 6];
                                                  uVar21 = piVar13[(int)local_194 * 6 + 1];
                                                }
                                                bVar30 = CARRY2(local_1ac,uVar18);
                                                local_1ac = local_1ac + uVar18;
                                                iStack_1aa = iStack_1aa + uVar21 + (uint)bVar30;
                                              }
                                              bVar30 = true;
                                              goto LAB_15d8_4405;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                break;
              }
            }
            uVar28 = (undefined2)local_6;
            uVar22 = (undefined2)((ulong)local_6 >> 0x10);
            iVar19 = iVar26 + iVar19 + (uint)CARRY2(uVar21,uVar18);
            goto LAB_15d8_353a;
          }
        }
        else {
          uVar28 = (undefined2)local_6;
          uVar22 = (undefined2)((ulong)local_6 >> 0x10);
          iVar19 = local_11c._2_2_ + local_118._2_2_ + (uint)CARRY2((uint)local_11c,(uint)local_118)
          ;
          local_8 = 0;
LAB_15d8_353a:
          local_8 = FUN_1078_0530(uVar18 + uVar21,iVar19,CONCAT22(uVar22,uVar28));
          if (local_8 != 0) break;
        }
LAB_15d8_4405:
        if (bVar30) break;
        uVar31 = FUN_1608_7254(local_6);
        iVar19 = (int)((ulong)uVar31 >> 0x10);
        local_124._0_2_ = (uint)lVar10;
        local_124._2_2_ = (int)((ulong)lVar10 >> 0x10);
        local_120._0_2_ = (uint)lVar9;
        local_120._2_2_ = (int)((ulong)lVar9 >> 0x10);
        iVar26 = local_124._2_2_ + local_120._2_2_ + (uint)CARRY2((uint)local_124,(uint)local_120);
        if ((iVar26 <= iVar19) &&
           ((iVar26 < iVar19 || ((uint)local_124 + (uint)local_120 <= (uint)uVar31)))) break;
      }
    }
  }
LAB_15d8_4433:
  if (local_6 != 0) {
    FUN_11c0_028a(local_6);
    FUN_11c0_002e((int)local_6,(int)((ulong)local_6 >> 0x10));
  }
  if (local_1bc != (int *)0x0) {
    FUN_1170_0052(local_1bc);
  }
  if (local_1c0 != (int *)0x0) {
    FUN_1170_0052(local_1c0);
  }
  if (local_1c4 != (int *)0x0) {
    FUN_1170_0052(local_1c4);
  }
  if (local_1c8 != (int *)0x0) {
    FUN_1170_0052(local_1c8);
  }
  if (local_1d0 != (int *)0x0) {
    FUN_1170_0052(local_1d0);
  }
  if (local_1e2 != (uint *)0x0) {
    FUN_1058_0774((long *)local_1e2);
  }
  if ((local_8 != 0) && (local_1de != (uint *)0x0)) {
    FUN_1058_0774((long *)local_1de);
    local_1de = (uint *)0x0;
  }
  if (local_1de != (uint *)0x0) {
    FUN_15d0_759a((int *)(uint *)local_1de,(int)((ulong)local_1de >> 0x10));
  }
  return (uint *)local_1de;
}


