
/* ==== FUN_11b8_0082 @ 11b8:0082 ==== 
 * signature: int __stdcall16far FUN_11b8_0082(long * param_1, uint * param_2)
 * body: 11b8:0082-11b8:03de;11b8:03e0-11b8:0466;11b8:0468-11b8:0500;11b8:0502-11b8:065c
 */

int __stdcall16far FUN_11b8_0082(long *param_1,uint *param_2)

{
  long *plVar1;
  byte *pbVar2;
  char *pcVar3;
  long *plVar4;
  undefined4 *puVar5;
  bool bVar6;
  char cVar7;
  undefined2 uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  char *pcVar13;
  byte *pbVar14;
  long *plVar15;
  undefined2 uVar16;
  uint unaff_SS;
  long lVar17;
  undefined4 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  long local_466;
  int local_462;
  byte local_34e [259];
  char local_24b [4];
  char local_247 [261];
  byte local_142;
  byte local_141 [261];
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 local_28;
  undefined2 local_24;
  int local_22;
  undefined4 local_20;
  int local_1c;
  long local_1a;
  undefined4 local_16;
  char local_12;
  char local_11;
  int local_10;
  int local_e;
  int iStack_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_22 = 0;
  local_20._2_2_ = param_1._2_2_;
  if (param_1 == (long *)0x0) {
    return 0;
  }
  FUN_11a8_014e((long *)param_1,param_1._2_2_);
  iVar11 = (int)*(long *)param_1;
  uVar16 = *(undefined2 *)((int)(long *)param_1 + 2);
  local_6 = (long *)CONCAT22(uVar16,(long *)local_6);
  uVar8 = FUN_1148_1a6c(*(undefined2 *)(iVar11 + 4));
  *(undefined2 *)(iVar11 + 4) = uVar8;
  local_1c = FUN_1148_1a6c(*(undefined2 *)(iVar11 + 6));
  *(int *)(iVar11 + 6) = local_1c;
  local_10 = FUN_1148_1a6c(*(undefined2 *)(iVar11 + 8));
  *(int *)(iVar11 + 8) = local_10;
  uVar8 = FUN_1148_1a6c(*(undefined2 *)(iVar11 + 10));
  *(undefined2 *)(iVar11 + 10) = uVar8;
  local_e = 1;
  iStack_c = 1;
  local_20 = (long *)CONCAT22(local_20._2_2_,(long *)param_1);
  do {
    if (local_1c < iStack_c) break;
    local_1a = -1;
    FUN_1188_0b94(&local_3c,unaff_SS);
    if (0 < local_10) {
      local_6 = (long *)CONCAT22(local_e,(long *)local_6);
      lVar17 = FUN_11b8_0c4a(local_e,local_20);
      iVar11 = (int)((ulong)lVar17 >> 0x10);
      if ((-1 < lVar17) && ((iVar11 != 0 || (1 < (uint)lVar17)))) {
        puVar9 = FUN_11a8_00a8(local_6._2_2_,local_20);
        local_3c = (uint *)CONCAT22(iVar11,puVar9);
        FUN_1170_05a2((undefined2 *)&local_142,unaff_SS,(byte *)*(byte **)local_3c,
                      (int)((ulong)*(byte **)local_3c >> 0x10));
        if (local_142 == 0xff) {
          pbVar14 = local_141;
          uVar10 = 0xffff;
          do {
            if (uVar10 == 0) break;
            uVar10 = uVar10 - 1;
            pbVar2 = pbVar14;
            pbVar14 = pbVar14 + 1;
          } while (*pbVar2 != 0);
          local_6 = (long *)CONCAT22(~uVar10 - 1,(long *)local_6);
        }
        else {
          local_6 = (long *)(ulong)CONCAT12(local_142,(long *)local_6);
        }
        uVar18 = *(undefined4 *)local_3c;
        FUN_15c0_b50a(local_6._2_2_,
                      (byte *)CONCAT13((char)((ulong)uVar18 >> 0x18),
                                       CONCAT12((char)((ulong)uVar18 >> 0x10),(int)uVar18 + 1)),
                      (byte *)CONCAT22(unaff_SS,local_141));
      }
    }
    uVar19 = (undefined1)unaff_SS;
    uVar20 = (undefined1)(unaff_SS >> 8);
    if (1 < local_10) {
      local_6 = (long *)CONCAT22(local_e + 1,(long *)local_6);
      if (1 < iStack_c) {
        lVar17 = FUN_11b8_0c4a(local_e + 1,local_20);
        iVar11 = (int)((ulong)lVar17 >> 0x10);
        if ((-1 < lVar17) && ((iVar11 != 0 || (1 < (uint)lVar17)))) {
          local_6 = (long *)CONCAT22(local_6._2_2_,
                                     (long *)*(undefined2 *)
                                              ((int)*(undefined4 *)DAT_1628_0bea +
                                               *(int *)((int)**(undefined4 **)param_2 + 0x20) *
                                               0x168 + 0x10));
          puVar9 = FUN_11a8_00a8(local_6._2_2_,local_20);
          local_a = (uint *)CONCAT22(iVar11,(uint *)local_a);
          local_16 = FUN_1170_0030(param_2);
          FUN_1170_05a2((undefined2 *)&local_142,unaff_SS,(byte *)*(byte **)puVar9,
                        (int)((ulong)*(byte **)puVar9 >> 0x10));
          if (local_142 == 0xff) {
            pbVar14 = local_141;
            uVar10 = 0xffff;
            do {
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pbVar2 = pbVar14;
              pbVar14 = pbVar14 + 1;
            } while (*pbVar2 != 0);
            uVar10 = ~uVar10 - 1;
            local_6 = (long *)CONCAT22(uVar10,(long *)local_6);
          }
          else {
            uVar10 = (uint)local_142;
          }
          if (uVar10 == 0) {
            FUN_1058_0774((long *)CONCAT22((int)((ulong)local_a >> 0x10),puVar9));
          }
          else {
            if (local_142 == 0xff) {
              pbVar14 = local_141;
              uVar10 = 0xffff;
              do {
                if (uVar10 == 0) break;
                uVar10 = uVar10 - 1;
                pbVar2 = pbVar14;
                pbVar14 = pbVar14 + 1;
              } while (*pbVar2 != 0);
              local_6 = (long *)CONCAT22(~uVar10 - 1,(long *)local_6);
            }
            else {
              local_6 = (long *)(ulong)CONCAT12(local_142,(long *)local_6);
            }
            FUN_15c0_b50a(local_6._2_2_,(byte *)CONCAT13(uVar20,CONCAT12(uVar19,local_141)),
                          (byte *)CONCAT22(unaff_SS,local_141));
            FUN_1170_05a2((undefined2 *)*(undefined2 **)puVar9,
                          (int)((ulong)*(undefined2 **)puVar9 >> 0x10),&local_142,unaff_SS);
            local_38 = (uint *)CONCAT22(local_a._2_2_,puVar9);
            local_1a = FUN_1180_0974(1,(long *)CONCAT13(uVar20,CONCAT12(uVar19,&local_466)),
                                     (byte *)CONCAT22(unaff_SS,&local_142));
            if (local_1a == -1) {
              local_a = (uint *)CONCAT22(local_a._2_2_,puVar9);
              cVar7 = FUN_1198_0e70((char *)CONCAT22(unaff_SS,&local_12),
                                    (char *)CONCAT22(unaff_SS,&local_11),
                                    (long *)CONCAT22(unaff_SS,&local_466),
                                    CONCAT22((long *)local_6,0xe),1,
                                    (byte *)CONCAT22(unaff_SS,&local_142));
              if (cVar7 != '\0') {
                local_6 = (long *)CONCAT22(((int *)DAT_1628_0bea)[1],
                                           (long *)(*(int *)((int)**(undefined4 **)param_2 + 0x20) *
                                                    0x168 + *DAT_1628_0bea + -0x148));
                if ((local_462 == 4) &&
                   (uVar16 = FUN_15d0_1028((ulong *)0x0,0,*local_6), (char)uVar16 == '\0')) {
                  bVar6 = false;
                  iVar11 = FUN_15d0_2928((uint)*local_6,(uint)((ulong)*local_6 >> 0x10));
                  if ((char)iVar11 == '\0') {
                    if (*(char *)((int)(uint *)param_2 + 0x53) != '\0') {
                      local_24 = 0x13;
                      goto LAB_11b8_03ef;
                    }
                  }
                  else {
                    local_24 = 0x18;
LAB_11b8_03ef:
                    bVar6 = true;
                  }
                  if (bVar6) {
                    FUN_1608_32ec(0x104,(char *)CONCAT13(uVar20,CONCAT12(uVar19,local_24b + 3)),
                                  &local_466,unaff_SS);
                    uVar10 = FUN_12d8_0000(&local_466,unaff_SS,0x14);
                    if ((char)uVar10 != '\0') {
                      if (local_24b[3] == 0xff) {
                        pcVar13 = local_247;
                        uVar10 = 0xffff;
                        do {
                          if (uVar10 == 0) break;
                          uVar10 = uVar10 - 1;
                          pcVar3 = pcVar13;
                          pcVar13 = pcVar13 + 1;
                        } while (*pcVar3 != '\0');
                        uVar10 = ~uVar10 - 1;
                      }
                      else {
                        uVar10 = (uint)(byte)local_24b[3];
                      }
                      if (local_24b[uVar10] == '.') {
                        if (local_24b[3] == 0xff) {
                          pcVar13 = local_247;
                          uVar10 = 0xffff;
                          do {
                            if (uVar10 == 0) break;
                            uVar10 = uVar10 - 1;
                            pcVar3 = pcVar13;
                            pcVar13 = pcVar13 + 1;
                          } while (*pcVar3 != '\0');
                          local_6 = (long *)CONCAT22(~uVar10 - 1,(long *)local_6);
                        }
                        else {
                          local_6 = (long *)(ulong)CONCAT12(local_24b[3],(long *)local_6);
                        }
                        FUN_1568_0672(4,local_6._2_2_ + -3,(byte *)CONCAT22(unaff_SS,local_24b + 3))
                        ;
                      }
                    }
                    FUN_1260_009e(CONCAT13(0x32,CONCAT12(200,local_24)),
                                  (byte *)CONCAT22(unaff_SS,local_34e));
                    FUN_1608_28c4(0x104,(byte *)CONCAT13(uVar20,CONCAT12(uVar19,local_24b + 3)),
                                  (byte *)CONCAT22(unaff_SS,local_34e));
                    FUN_1180_0242((long *)CONCAT22(unaff_SS,&local_466));
                    FUN_1180_02ea(CONCAT13(uVar20,CONCAT12(uVar19,local_24b + 3)),&local_466,
                                  unaff_SS);
                  }
                }
                FUN_1608_3190(0x104,(byte *)CONCAT13(uVar20,CONCAT12(uVar19,&local_142)),
                              (long *)CONCAT22(unaff_SS,&local_466));
                FUN_1058_0774((long *)local_a);
                if (local_142 == 0xff) {
                  pbVar14 = local_141;
                  uVar10 = 0xffff;
                  do {
                    if (uVar10 == 0) break;
                    uVar10 = uVar10 - 1;
                    pbVar2 = pbVar14;
                    pbVar14 = pbVar14 + 1;
                  } while (*pbVar2 != 0);
                  local_6 = (long *)CONCAT22(~uVar10 - 1,(long *)local_6);
                }
                else {
                  local_6 = (long *)(ulong)CONCAT12(local_142,(long *)local_6);
                }
                local_38 = FUN_1068_05e8(1,(long)(local_6._2_2_ + 2));
                FUN_1170_05a2((undefined2 *)*(undefined2 **)local_38,
                              (int)((ulong)*(undefined2 **)local_38 >> 0x10),&local_142,unaff_SS);
                if ((local_11 != '\0') && (local_12 != '\0')) {
                  FUN_1198_0544(param_2);
                }
              }
            }
            else {
              FUN_1608_3190(0x104,(byte *)CONCAT13(uVar20,CONCAT12(uVar19,&local_142)),
                            (long *)CONCAT22(unaff_SS,&local_466));
              FUN_1058_0774((long *)CONCAT22((int)((ulong)local_a >> 0x10),puVar9));
              if (local_142 == 0xff) {
                pbVar14 = local_141;
                uVar10 = 0xffff;
                do {
                  if (uVar10 == 0) break;
                  uVar10 = uVar10 - 1;
                  pbVar2 = pbVar14;
                  pbVar14 = pbVar14 + 1;
                } while (*pbVar2 != 0);
                local_6 = (long *)CONCAT22(~uVar10 - 1,(long *)local_6);
              }
              else {
                local_6 = (long *)(ulong)CONCAT12(local_142,(long *)local_6);
              }
              local_38 = FUN_1068_05e8(1,(long)(local_6._2_2_ + 2));
              FUN_1170_05a2((undefined2 *)*(undefined2 **)local_38,
                            (int)((ulong)*(undefined2 **)local_38 >> 0x10),&local_142,unaff_SS);
            }
            local_28 = 1;
          }
          FUN_1170_0030(local_16);
        }
      }
    }
    if (2 < local_10) {
      FUN_11a8_0000(2,(undefined2 *)CONCAT22(unaff_SS,(undefined2 *)((int)&local_6 + 2)),local_e + 2
                    ,local_20);
      local_2e = FUN_1148_1a6c((int)((ulong)local_6 >> 0x10));
    }
    if (3 < local_10) {
      FUN_11a8_0000(8,(undefined2 *)CONCAT22(unaff_SS,&local_a),local_e + 3,local_20);
      local_2c = FUN_1148_1a6c((uint *)local_a);
      local_2a = FUN_1148_1a6c((int)((ulong)local_a >> 0x10));
      uVar18 = FUN_1148_1bb8(local_6);
      local_32 = (undefined2)((ulong)uVar18 >> 0x10);
      local_34 = (undefined2)uVar18;
    }
    if (iStack_c == 1) {
      puVar5 = *(undefined4 **)param_2;
      uVar16 = *(undefined2 *)((int)(undefined4 *)puVar5 + 2);
      iVar11 = (int)*puVar5;
      uVar8 = (undefined2)((ulong)*puVar5 >> 0x10);
      local_6 = (long *)CONCAT22(uVar8,(long *)(iVar11 + 0x14));
      local_a = (uint *)CONCAT22(*(undefined2 *)(iVar11 + 0x20),(uint *)local_a);
      *(undefined2 *)(iVar11 + 0x20) = 0;
      FUN_1180_0c86((long *)(iVar11 + 0x14),uVar8);
      plVar12 = &local_3c;
      uVar16 = (undefined2)((ulong)local_6 >> 0x10);
      plVar15 = (long *)local_6;
      for (iVar11 = 6; iVar11 != 0; iVar11 = iVar11 + -1) {
        plVar4 = plVar15;
        plVar15 = plVar15 + 1;
        plVar1 = plVar12;
        plVar12 = plVar12 + 1;
        *plVar4 = *plVar1;
      }
      *(undefined2 *)((long *)local_6 + 3) = local_a._2_2_;
      iVar11 = local_22;
    }
    else {
      iVar11 = FUN_1188_0b3c(&local_3c,unaff_SS,param_2);
    }
    if (iVar11 == 0) {
      iVar11 = FUN_1188_04bc(local_1a,iStack_c,(undefined4 *)param_2);
    }
    local_e = local_e + local_10;
    iStack_c = iStack_c + 1;
    local_22 = iVar11;
  } while (iVar11 == 0);
  iVar11 = local_22;
  FUN_1058_0774(param_1);
  return iVar11;
}


