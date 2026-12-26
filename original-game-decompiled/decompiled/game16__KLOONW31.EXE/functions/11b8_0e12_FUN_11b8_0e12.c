
/* ==== FUN_11b8_0e12 @ 11b8:0e12 ==== 
 * signature: undefined2 __stdcall16far FUN_11b8_0e12(undefined2 param_1, undefined2 param_2, ulong param_3, long * param_4, undefined4 * param_5)
 * body: 11b8:0e12-11b8:0e70;11b8:0e72-11b8:0f5a;11b8:0f5c-11b8:0f60;11b8:0f62-11b8:0fce;11b8:0fd0-11b8:0fd4;11b8:0fd6-11b8:0fda;11b8:0fdc-11b8:1028;11b8:102a-11b8:10f2;11b8:10f4-11b8:1150;11b8:1152-11b8:126a;11b8:126c-11b8:17e2;11b8:17e4-11b8:1d06
 */

undefined2 __stdcall16far
FUN_11b8_0e12(undefined2 param_1,undefined2 param_2,ulong param_3,long *param_4,undefined4 *param_5)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  long *plVar8;
  uint uVar9;
  undefined2 uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined3 extraout_var;
  ulong uVar15;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  undefined3 extraout_var_11;
  undefined3 extraout_var_12;
  undefined3 extraout_var_13;
  undefined3 extraout_var_14;
  undefined3 extraout_var_15;
  undefined3 extraout_var_16;
  int iVar16;
  uint *puVar17;
  int iVar18;
  int iVar19;
  long *plVar20;
  undefined2 uVar21;
  undefined2 unaff_SS;
  undefined4 uVar22;
  undefined4 *puVar23;
  uint *puVar24;
  long *plVar25;
  long *plVar26;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  long *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char local_10;
  char local_f;
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = (long *)(ulong)(uint3)local_a;
  local_20 = (undefined2 *)0x0;
  iVar7 = *(int *)((int)**(undefined4 **)DAT_1628_2592 + 0x20) * 0x168 + *DAT_1628_0bea;
  local_18._2_2_ = ((int *)DAT_1628_0bea)[1];
  plVar8 = (long *)(iVar7 + -0x148);
  local_6._0_3_ = (uint3)(uint)local_6;
  bVar5 = FUN_1050_1830(1,param_3);
  local_a._0_3_ = CONCAT12(bVar5,(long *)local_a);
  local_10 = FUN_1050_1830(5,param_3);
  bVar5 = (param_3 & 0x40000) != 0;
  local_6 = CONCAT13(bVar5,(uint3)local_6);
  local_f = '\x01' - ((param_3 & 8) == 0);
  if ((param_3 & 0x400) != 0) {
    local_a = (long *)CONCAT13(1,(uint3)local_a);
  }
  if (bVar5) {
    local_20 = (undefined2 *)*plVar8;
  }
  else {
    *plVar8 = 0;
  }
  local_1c = (long *)0x0;
  local_28 = (undefined2 *)CONCAT22(DAT_1628_1cf2,(undefined2 *)0x4672);
  *(undefined2 *)0x4672 = 100;
  uVar9 = (uint)((ulong)param_4 >> 0x10);
  plVar26 = (long *)param_4;
  if (local_f == '\0') {
    local_18 = (long *)CONCAT22(local_18._2_2_,plVar8);
LAB_11b8_0f2a:
    iVar7 = FUN_1608_6396(0,param_4);
    uVar15 = local_6;
    local_6 = CONCAT22(local_6._2_2_,iVar7);
    uVar4 = local_6;
    puVar17 = (uint *)((ulong)DAT_1628_2592 >> 0x10);
    if (iVar7 == 0) {
      local_6._3_1_ = SUB41(uVar15,3);
      local_6 = uVar4;
      if (local_6._3_1_ == '\0') {
        uVar10 = FUN_11c0_093a((int)(uint *)DAT_1628_2592,puVar17);
        cVar6 = (char)uVar10;
        while (cVar6 != '\0') {
          puVar23 = FUN_11c0_095a(0,(long *)0x0,(undefined4 *)DAT_1628_2592,param_4,
                                  (undefined4 *)(undefined4 *)*(undefined4 *)0x7a90,
                                  (int)((ulong)*(undefined4 *)0x7a90 >> 0x10));
          iVar7 = (int)((ulong)puVar23 >> 0x10);
          local_6 = CONCAT22(iVar7,(uint)local_6);
          if (iVar7 == 0 && (undefined4 *)puVar23 == (undefined4 *)0x0) break;
          uVar11 = FUN_13b0_067a(puVar23);
          cVar6 = (char)uVar11;
        }
        if ((int)plVar26[1] != 4) {
          bVar5 = FUN_1188_0a06(plVar26,uVar9,0xf);
          uVar15 = CONCAT31(extraout_var,bVar5);
          if (!bVar5) {
            *(undefined2 *)0x4656 = 0xffd5;
            goto LAB_11b8_1c64;
          }
        }
        do {
          uVar11 = FUN_11c0_05ec(local_a._3_1_,0,param_4,(long *)CONCAT22(unaff_SS,&local_20));
          uVar15 = (ulong)uVar11;
          if (uVar11 == 0x1f6) {
            uVar11 = FUN_1608_18d0();
            uVar15 = (ulong)uVar11;
            if (uVar11 == 0) {
              uVar11 = 0x1f6;
            }
          }
        } while (uVar11 == 0x1f6);
        plVar8 = (long *)local_18;
        if ((uVar11 == 0) || (uVar11 == 0x1f6)) goto LAB_11b8_102a;
        *(uint *)0x4656 = uVar11;
      }
      else {
        plVar8 = (long *)local_18;
LAB_11b8_103f:
        local_1c = FUN_15e0_56b0(0x400,(undefined2 *)local_20,(int)((ulong)local_20 >> 0x10));
        uVar11 = (uint)((ulong)local_1c >> 0x10) | (uint)(long *)local_1c;
        uVar15 = (ulong)uVar11;
        if (uVar11 != 0) {
          cVar6 = FUN_15d0_a1a8();
          uVar15 = CONCAT31(extraout_var_00,cVar6);
          if (cVar6 == '\0') {
            if (local_f != '\0') {
              FUN_1608_62b0(local_1c,1,0,DAT_1628_2592);
            }
            *(undefined1 *)0x4613 = *(undefined1 *)((int)*local_1c + 0x1f);
            uVar15 = (ulong)DAT_1628_2592 >> 0x10;
            puVar17 = (uint *)DAT_1628_2592;
            (puVar17 + 4)[0] = 0x400;
            (puVar17 + 4)[1] = 0;
            uVar11 = FUN_15e0_5ce6((undefined1 *)((int)(uint *)DAT_1628_2592 + 0x53),
                                   (int)((ulong)DAT_1628_2592 >> 0x10),(long *)local_1c,
                                   (int)((ulong)local_1c >> 0x10),(int)param_3,
                                   (int)(param_3 >> 0x10),local_20);
            local_2c = (int *)CONCAT22(DAT_1628_1cf2,(undefined2 *)0x4656);
            *(uint *)0x4656 = uVar11;
            uVar15 = (ulong)uVar11;
            if (uVar11 == 0) {
              uVar11 = *(uint *)((int)*local_1c + 2);
              uVar15 = (ulong)uVar11;
              *(uint *)(plVar8 + 2) = uVar11;
              if ((int)uVar11 < 0x578) {
                if ((int)plVar8[2] < 0x45b) {
                  *local_2c = 0x3c;
                }
                else {
                  if ((int)plVar8[2] < 0x4b1) {
                    *(undefined1 *)((int)(uint *)DAT_1628_2592 + 0x55) = 1;
                  }
                  piVar2 = (int *)*local_1c;
                  if (*piVar2 < 0x3a) {
                    *(undefined2 *)
                     ((int)*(undefined4 *)DAT_1628_0bea +
                      *(int *)((int)**(undefined4 **)DAT_1628_2592 + 0x20) * 0x168 + 0x10) = 1;
                  }
                  else {
                    *(int *)((int)*(undefined4 *)DAT_1628_0bea +
                             *(int *)((int)**(undefined4 **)DAT_1628_2592 + 0x20) * 0x168 + 0x10) =
                         ((int *)piVar2)[0x1c];
                  }
                  local_18._0_2_ = plVar8;
                  FUN_15e0_5ac6(param_4,local_a._2_1_,(int)plVar8[2],local_20);
                  FUN_15e0_584e((int)((long *)local_18)[2],(undefined2 *)local_20,
                                (int)((ulong)local_20 >> 0x10));
                  local_18 = (long *)CONCAT22(((int *)DAT_1628_0bea)[1],
                                              (long *)(*(int *)((int)**(undefined4 **)DAT_1628_2592
                                                               + 0x20) * 0x168 + *DAT_1628_0bea +
                                                      -0x148));
                  lVar3 = *local_1c;
                  iVar7 = *(int *)((int)(long *)local_1c + 2);
                  uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
                  puVar17 = (uint *)DAT_1628_2592;
                  *(undefined4 *)(puVar17 + 0x3d) = *(undefined4 *)((int)lVar3 + 4);
                  *(undefined4 *)(puVar17 + 0x3f) = *(undefined4 *)((int)lVar3 + 8);
                  ((uint *)DAT_1628_2592)[0x36] = *(uint *)((int)*local_1c + 0x1c);
                  uVar21 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
                  iVar7 = (int)*(undefined4 *)0x4660;
                  uVar10 = DAT_1628_2592._2_2_;
                  puVar17 = (uint *)DAT_1628_2592 + 0x3f;
                  *(undefined4 *)(iVar7 + 0x510e) = *(undefined4 *)((uint *)DAT_1628_2592 + 0x3d);
                  *(undefined4 *)(iVar7 + 0x5112) = *(undefined4 *)puVar17;
                  uVar10 = *(undefined2 *)0x4662;
                  piVar12 = (int *)(*(int *)0x4660 + 0x510e);
                  FUN_1018_00f6(-*piVar12,-*(int *)(*(int *)0x4660 + 0x5110),
                                (int *)CONCAT22(uVar10,piVar12));
                  *local_28 = 0x82;
                  piVar2 = (int *)*local_1c;
                  uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
                  if (*piVar2 < 0x54) {
                    ((uint *)DAT_1628_2592)[0x37] = 0;
                    ((uint *)DAT_1628_2592)[0x38] = 0;
                  }
                  else {
                    ((uint *)DAT_1628_2592)[0x37] = ((int *)piVar2)[0x28];
                    ((uint *)DAT_1628_2592)[0x38] = *(uint *)((int)*local_1c + 0x52);
                  }
                  FUN_15e0_59aa(*(long *)((uint *)DAT_1628_2592 + 4),local_18,local_20);
                  cVar6 = FUN_15d0_a1a8();
                  uVar15 = CONCAT31(extraout_var_01,cVar6);
                  if (cVar6 == '\0') {
                    if ((param_3 & 0x10) == 0) goto LAB_11b8_12b3;
                    goto LAB_11b8_1c03;
                  }
                }
              }
              else {
                *local_2c = 0x2c;
              }
            }
          }
        }
      }
    }
    else {
      uVar9 = FUN_1608_63d8((uint *)DAT_1628_2592,puVar17,iVar7);
      uVar15 = (ulong)uVar9;
      if (uVar9 == 0) {
LAB_11b8_1c03:
        *local_28 = 0xfa;
        uVar9 = FUN_1068_03a2(0,(long *)&local_1c,unaff_SS);
        if ((param_3 & 0x80000) == 0) {
          uVar9 = FUN_15d8_b4b8((long *)CONCAT22((int)((ulong)DAT_1628_2592 >> 0x10),
                                                 (uint *)DAT_1628_2592 + 0x402),0xb);
        }
        uVar15 = (ulong)uVar9;
        *(undefined1 *)((uint *)DAT_1628_2592 + 0x25) = 1;
        if (local_f != '\0') {
          FUN_1608_62b0(0,1,0,DAT_1628_2592);
          uVar9 = FUN_1608_62b0(0,0,0,DAT_1628_2592);
          uVar15 = (ulong)uVar9;
        }
LAB_11b8_1c5d:
        local_6._3_1_ = 1;
        goto LAB_11b8_1cfe;
      }
      *(undefined2 *)0x4656 = 0x59;
    }
  }
  else {
    local_1c = (long *)FUN_1608_623c(1,0,DAT_1628_2592);
    local_20 = (undefined2 *)*param_5;
    uVar10 = *(undefined2 *)((int)(undefined4 *)param_5 + 2);
    if (local_6._3_1_ == '\0') {
      *(undefined2 **)plVar8 = (undefined2 *)local_20;
      *(undefined2 *)(iVar7 + -0x146) = uVar10;
    }
    local_18 = (long *)CONCAT22(local_18._2_2_,plVar8);
    uVar22 = FUN_1608_623c(0,0,DAT_1628_2592);
    iVar7 = (int)uVar22;
    if ((int)((ulong)uVar22 >> 0x10) != 0) goto LAB_11b8_0f2a;
    if (iVar7 == 1) {
LAB_11b8_102a:
      uVar15 = (ulong)(local_20._2_2_ | (uint)(undefined2 *)local_20);
      if ((local_20._2_2_ | (uint)(undefined2 *)local_20) != 0) {
        *plVar8 = (long)local_20;
        goto LAB_11b8_103f;
      }
      goto LAB_11b8_1c64;
    }
    if (iVar7 == 3) {
LAB_11b8_12b3:
      if (local_f != '\0') {
        FUN_1608_62b0(3,0,0,DAT_1628_2592);
      }
      uVar11 = FUN_1610_7f9e(DAT_1628_2592);
      uVar15 = (ulong)uVar11;
      if (local_f == '\0') {
LAB_11b8_12f8:
        cVar6 = FUN_15d0_a1a8();
        uVar15 = CONCAT31(extraout_var_02,cVar6);
        if (cVar6 == '\0') {
          *local_28 = 0x8c;
          if ((int)((long *)local_18)[2] < 0x4b5) {
            FUN_15e0_5300((int *)CONCAT22(unaff_SS,&local_14),
                          (int *)CONCAT13((char)((uint)unaff_SS >> 8),
                                          CONCAT12((char)unaff_SS,(int)&local_14 + 2)),1,local_1c);
            FUN_15e0_533c((int)local_14,(int)((ulong)local_14 >> 0x10),0x400,
                          (int)((long *)local_18)[2],(undefined2 *)local_20,
                          (int)((ulong)local_20 >> 0x10),1);
            piVar2 = *(int **)DAT_1628_2592;
            iVar7 = *piVar2;
            iVar14 = ((int *)piVar2)[1];
            local_6 = CONCAT22(iVar14,(uint)local_6);
            *(undefined4 *)(iVar7 + 0x1c) = 0x400;
            *(undefined2 *)(iVar7 + 0x24) = local_14._2_2_;
            *(int *)(iVar7 + 0x26) = (int)local_14;
          }
          else {
            iVar14 = 1;
            uVar10 = (undefined2)((ulong)**(undefined4 **)DAT_1628_2592 >> 0x10);
            iVar7 = (int)**(undefined4 **)DAT_1628_2592;
            if (0 < *(int *)(iVar7 + 8)) {
              iVar16 = 0x18;
              do {
                iVar7 = iVar7 + iVar16;
                local_6 = CONCAT22(uVar10,(uint)local_6);
                if (*(char *)(iVar7 + 0x10) == '\0') {
                  local_a = (long *)*(long *)(iVar7 + 4);
                  local_14 = CONCAT22(*(undefined2 *)(iVar7 + 0xc),*(undefined2 *)(iVar7 + 0xe));
                  if (iVar16 != 0x18) {
                    *(undefined4 *)
                     (*(int *)((int)**(undefined4 **)DAT_1628_2592 + iVar16 + 8) * 0x168 +
                      *DAT_1628_0bea + -0x148) = local_20;
                    *(undefined2 *)
                     (*(int *)((int)**(undefined4 **)DAT_1628_2592 + iVar16 + 8) * 0x168 +
                      *DAT_1628_0bea + -0x140) = *(undefined2 *)((int)*local_1c + 2);
                    *(undefined2 *)
                     (*(int *)((int)**(undefined4 **)DAT_1628_2592 + iVar16 + 8) * 0x168 +
                      *DAT_1628_0bea + 0x10) = *(undefined2 *)((int)*local_1c + 0x38);
                    FUN_1058_0774((long *)*(undefined4 *)
                                           (*(int *)((int)**(undefined4 **)DAT_1628_2592 + iVar16 +
                                                    8) * 0x168 + *DAT_1628_0bea + -0x22));
                    FUN_1058_0774((long *)*(undefined4 *)
                                           (*(int *)((int)**(undefined4 **)DAT_1628_2592 + iVar16 +
                                                    8) * 0x168 + *DAT_1628_0bea + -0x1e));
                    iVar7 = ((int *)DAT_1628_0bea)[1];
                    uVar10 = (undefined2)((ulong)**(undefined4 **)DAT_1628_2592 >> 0x10);
                    iVar18 = (int)**(undefined4 **)DAT_1628_2592;
                    iVar19 = *(int *)(iVar18 + iVar16 + 8) * 0x168 + *DAT_1628_0bea;
                    puVar24 = FUN_1098_0000(1,(undefined4 *)
                                              *(undefined4 *)
                                               (*(int *)(iVar18 + 0x20) * 0x168 + *DAT_1628_0bea +
                                               -0x22));
                    *(undefined2 *)(iVar19 + -0x22) = (uint *)puVar24;
                    *(undefined2 *)(iVar19 + -0x20) = (int)((ulong)puVar24 >> 0x10);
                    iVar7 = ((int *)DAT_1628_0bea)[1];
                    uVar10 = (undefined2)((ulong)**(undefined4 **)DAT_1628_2592 >> 0x10);
                    iVar18 = (int)**(undefined4 **)DAT_1628_2592;
                    iVar19 = *(int *)(iVar18 + iVar16 + 8) * 0x168 + *DAT_1628_0bea;
                    puVar24 = FUN_1098_0000(1,(undefined4 *)
                                              *(undefined4 *)
                                               (*(int *)(iVar18 + 0x20) * 0x168 + *DAT_1628_0bea +
                                               -0x1e));
                    *(undefined2 *)(iVar19 + -0x1e) = (uint *)puVar24;
                    *(undefined2 *)(iVar19 + -0x1c) = (int)((ulong)puVar24 >> 0x10);
                  }
                  FUN_15e0_533c((int)local_14,(int)((ulong)local_14 >> 0x10),(long)local_a,
                                *(int *)((int)*local_1c + 2),(undefined2 *)local_20,
                                (int)((ulong)local_20 >> 0x10),iVar14);
                }
                iVar16 = iVar16 + 0x18;
                iVar14 = iVar14 + 1;
                uVar10 = (undefined2)((ulong)**(undefined4 **)DAT_1628_2592 >> 0x10);
                iVar7 = (int)**(undefined4 **)DAT_1628_2592;
              } while (iVar14 <= *(int *)(iVar7 + 8));
            }
          }
          cVar6 = FUN_15d0_a1a8();
          uVar15 = CONCAT31(extraout_var_03,cVar6);
          if (cVar6 == '\0') {
            plVar8 = (long *)local_18;
            FUN_1068_03a2(1,(long *)((uint *)DAT_1628_2592 + 8),(int)((ulong)DAT_1628_2592 >> 0x10))
            ;
            if (0x4b0 < (int)plVar8[2]) {
              plVar25 = FUN_1178_0ccc(1,*(long *)((uint *)DAT_1628_2592 + 4),0x536f7264,local_20);
              uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
              puVar17 = (uint *)DAT_1628_2592;
              puVar17[8] = (uint)(long *)plVar25;
              puVar17[9] = (uint)((ulong)plVar25 >> 0x10);
              uVar10 = FUN_15d0_1106((int)(undefined2 *)local_20,(int)((ulong)local_20 >> 0x10));
              *(undefined2 *)0x4656 = uVar10;
            }
            uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
            if ((int)plVar8[2] < 0x4b4) {
              if ((int)plVar8[2] < 0x4b1) {
                *(undefined1 *)((int)(uint *)DAT_1628_2592 + 0x55) = 1;
                puVar13 = FUN_1010_0000(&local_6,*(undefined2 *)((int)*local_1c + 0x46),1);
                *(undefined4 *)((uint *)DAT_1628_2592 + 0x2f) = *puVar13;
              }
              if (*(int *)((int)*local_1c + 0x46) < 1) {
                ((uint *)DAT_1628_2592)[0x2f] = 0xffff;
              }
            }
            else {
              *(undefined4 *)((uint *)DAT_1628_2592 + 0x2f) = *(undefined4 *)((int)*local_1c + 0x4c)
              ;
            }
            FUN_1068_013c(*(undefined4 *)((uint *)DAT_1628_2592 + 0x2f),
                          (undefined4 *)
                          CONCAT22((int)((ulong)*(undefined4 *)0x4660 >> 0x10),
                                   (undefined4 *)((int)*(undefined4 *)0x4660 + 12000)));
            uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
            if (((int)plVar8[2] < 0x4b1) ||
               (((int)plVar8[2] < 0x4b9 && (*(long *)((int)*local_1c + 0x48) == 0)))) {
              puVar24 = (uint *)DAT_1628_2592 + 0x22;
              puVar24[0] = 0x400;
              puVar24[1] = 0;
            }
            else {
              *(undefined4 *)((uint *)DAT_1628_2592 + 0x22) = *(undefined4 *)((int)*local_1c + 0x48)
              ;
            }
            plVar25 = FUN_15e0_594a(*(long *)((uint *)DAT_1628_2592 + 4),
                                    CONCAT13((char)((ulong)local_18 >> 0x18),
                                             CONCAT12((char)((ulong)local_18 >> 0x10),plVar8)),
                                    local_20);
            uVar15 = (ulong)plVar25 & 0xffff;
            uVar10 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
            puVar17 = (uint *)DAT_1628_2592;
            puVar17[6] = (uint)(long *)plVar25;
            puVar17[7] = (uint)((ulong)plVar25 >> 0x10);
            if (local_10 == '\0') {
              local_e = 1;
              uVar10 = (undefined2)((ulong)**(undefined4 **)DAT_1628_2592 >> 0x10);
              iVar7 = (int)**(undefined4 **)DAT_1628_2592;
              if (0 < *(int *)(iVar7 + 8)) {
                local_c = 0x18;
                do {
                  iVar7 = iVar7 + local_c;
                  local_6 = CONCAT22(uVar10,iVar7 + -4);
                  if (*(char *)(iVar7 + 0x10) == '\0') {
                    iVar14 = *(int *)(iVar7 + 8) * 0x168 + *DAT_1628_0bea;
                    iVar7 = ((int *)DAT_1628_0bea)[1];
                    plVar8 = (long *)(iVar14 + -0x148);
                    local_a = (long *)CONCAT22(iVar7,plVar8);
                    if (local_c != 0x18) {
                      plVar20 = (long *)local_18;
                      for (iVar16 = 3; iVar16 != 0; iVar16 = iVar16 + -1) {
                        plVar1 = plVar8;
                        plVar8 = plVar8 + 1;
                        plVar25 = plVar20;
                        plVar20 = plVar20 + 1;
                        *plVar1 = *plVar25;
                      }
                      *(int *)plVar8 = (int)*plVar20;
                      *(undefined4 *)(iVar14 + -0x144) = 0;
                      uVar10 = local_18._2_2_;
                      puVar17 = FUN_1198_05a2();
                      uVar21 = (undefined2)((ulong)local_a >> 0x10);
                      *(undefined2 *)((int)(long *)local_a + 10) = puVar17;
                      *(undefined2 *)((long *)local_a + 3) = uVar10;
                    }
                    uVar10 = (undefined2)(local_6 >> 0x10);
                    iVar7 = (int)local_6;
                    FUN_11b0_027a('\0',*(int *)(iVar7 + 0x12),*(int *)(iVar7 + 0x10),
                                  *(long *)(iVar7 + 8),local_e,local_a);
                  }
                  local_c = local_c + 0x18;
                  local_e = local_e + 1;
                  uVar15 = (ulong)local_e;
                  uVar10 = (undefined2)((ulong)**(undefined4 **)DAT_1628_2592 >> 0x10);
                  iVar7 = (int)**(undefined4 **)DAT_1628_2592;
                } while ((int)local_e <= *(int *)(iVar7 + 8));
              }
              if (*(int *)0x4656 != 0) goto LAB_11b8_1c64;
            }
            cVar6 = FUN_15d0_a1a8();
            uVar15 = CONCAT31(extraout_var_04,cVar6);
            if (cVar6 == '\0') {
              if ((*(char *)((int)*local_1c + 0x1e) == '\0') || (*(char *)0x784e != '\0')) {
                iVar14 = 1;
                *local_28 = 0x9b;
                uVar10 = (undefined2)((ulong)**(undefined4 **)DAT_1628_2592 >> 0x10);
                iVar7 = (int)**(undefined4 **)DAT_1628_2592;
                if (0 < *(int *)(iVar7 + 8)) {
                  iVar16 = 0x18;
                  do {
                    iVar7 = iVar7 + iVar16;
                    local_6 = CONCAT22(uVar10,iVar7 + -4);
                    if (*(char *)(iVar7 + 0x10) == '\0') {
                      FUN_15e0_58ce(*(undefined4 *)((uint *)DAT_1628_2592 + 6),*(long *)(iVar7 + 4),
                                    CONCAT22(((int *)DAT_1628_0bea)[1],
                                             *(int *)(iVar7 + 8) * 0x168 + *DAT_1628_0bea + -0x148),
                                    plVar26,uVar9,(undefined2 *)local_20,
                                    (int)((ulong)local_20 >> 0x10));
                      cVar6 = FUN_15d0_a1a8();
                      uVar15 = CONCAT31(extraout_var_05,cVar6);
                      if (cVar6 != '\0') goto LAB_11b8_1c64;
                      FUN_15e0_59f2(*(long *)((int)local_6 + 8),iVar14,(long *)local_18,
                                    (int)((ulong)local_18 >> 0x10),local_20);
                      cVar6 = FUN_15d0_a1a8();
                      uVar15 = CONCAT31(extraout_var_06,cVar6);
                      if (cVar6 != '\0') goto LAB_11b8_1c64;
                    }
                    iVar16 = iVar16 + 0x18;
                    iVar14 = iVar14 + 1;
                    uVar10 = (undefined2)((ulong)**(undefined4 **)DAT_1628_2592 >> 0x10);
                    iVar7 = (int)**(undefined4 **)DAT_1628_2592;
                  } while (iVar14 <= *(int *)(iVar7 + 8));
                }
                if (local_10 == '\0') {
                  *local_28 = 0xa0;
                  bVar5 = FUN_1050_1830(0,param_3);
                  if (bVar5) {
                    FUN_15e0_52d4(local_1c);
                    cVar6 = FUN_15d0_a1a8();
                    uVar15 = CONCAT31(extraout_var_07,cVar6);
                    if (cVar6 != '\0') goto LAB_11b8_1c64;
                  }
                  *local_28 = 0xaa;
                  FUN_15e0_52bc(*(int *)((int)*local_1c + 0x36));
                  uVar10 = *(undefined2 *)((int)*local_1c + 0x1a);
                  bVar5 = FUN_1050_1830(6,param_3);
                  if (!bVar5) {
                    FUN_15e0_52a8(uVar10);
                  }
                  plVar8 = (long *)local_18;
                  ((uint *)DAT_1628_2592)[0x35] = *(uint *)((int)*local_1c + 0x1c);
                  *local_28 = 0xb4;
                  FUN_10d0_0092((long *)((int)*(undefined4 *)0x4660 + 8),
                                (int)((ulong)*(undefined4 *)0x4660 >> 0x10),local_20);
                  cVar6 = FUN_15d0_a1a8();
                  uVar15 = CONCAT31(extraout_var_08,cVar6);
                  if (cVar6 == '\0') {
                    *local_28 = 200;
                    FUN_15e0_5740((undefined2 *)local_20,(int)((ulong)local_20 >> 0x10));
                    cVar6 = FUN_15d0_a1a8();
                    uVar15 = CONCAT31(extraout_var_09,cVar6);
                    if (cVar6 == '\0') {
                      *local_28 = 0xd7;
                      FUN_15e0_5a3a((int)plVar8[2],(undefined2 *)local_20,
                                    (int)((ulong)local_20 >> 0x10));
                      cVar6 = FUN_15d0_a1a8();
                      uVar15 = CONCAT31(extraout_var_10,cVar6);
                      if (cVar6 == '\0') goto LAB_11b8_198e;
                    }
                  }
                }
                else {
                  plVar8 = (long *)local_18;
LAB_11b8_198e:
                  *local_28 = 0xdc;
                  local_6 = local_6 & 0xffff;
                  iVar14 = 1;
                  uVar10 = (undefined2)((ulong)**(undefined4 **)DAT_1628_2592 >> 0x10);
                  iVar7 = (int)**(undefined4 **)DAT_1628_2592;
                  if (0 < *(int *)(iVar7 + 8)) {
                    local_a = (long *)CONCAT22(0x18,(long *)local_a);
                    iVar16 = 0x18;
                    do {
                      iVar7 = iVar7 + iVar16;
                      local_6 = CONCAT22(uVar10,iVar7 + -4);
                      if (*(char *)(iVar7 + 0x10) == '\0') {
                        FUN_15e0_5182(*(int *)(iVar7 + 0xe),(int *)*(undefined2 *)(iVar7 + 0xc),
                                      iVar14);
                        uVar10 = (undefined2)((ulong)local_18 >> 0x10);
                        if (((0x4b4 < (int)((long *)local_18)[2]) &&
                            ((int)((long *)local_18)[2] < 0x4ba)) && (iVar16 != 0x18)) {
                          FUN_15e0_d84a((int)local_14,(int)((ulong)local_14 >> 0x10),iVar14,
                                        (undefined4 *)0x0);
                        }
                      }
                      iVar16 = iVar16 + 0x18;
                      iVar14 = iVar14 + 1;
                      uVar10 = (undefined2)((ulong)**(undefined4 **)DAT_1628_2592 >> 0x10);
                      iVar7 = (int)**(undefined4 **)DAT_1628_2592;
                    } while (iVar14 <= *(int *)(iVar7 + 8));
                    plVar8 = (long *)local_18;
                  }
                  cVar6 = FUN_15d0_a1a8();
                  uVar15 = CONCAT31(extraout_var_11,cVar6);
                  if (cVar6 == '\0') {
                    if ((int)plVar8[2] < 0x45b) {
                      plVar25 = FUN_1178_0ccc(1,*(long *)((uint *)DAT_1628_2592 + 4),0x5657464d,
                                              local_20);
                      iVar7 = (int)((ulong)plVar25 >> 0x10);
                      local_6 = CONCAT22(iVar7,(uint)local_6);
                      if (iVar7 != 0 || (long *)plVar25 != (long *)0x0) {
                        FUN_15e0_d84a((int)local_14,(int)((ulong)local_14 >> 0x10),1,plVar25);
                      }
                    }
                    if ((local_10 == '\0') && ((int)plVar8[2] < 0x4b6)) {
                      local_6 = CONCAT13(*(undefined1 *)((int)(uint *)DAT_1628_2592 + 0x4b),
                                         (uint3)local_6);
                      FUN_1610_4d58();
                      *(undefined1 *)((int)(uint *)DAT_1628_2592 + 0x4b) = local_6._3_1_;
                    }
                    goto LAB_11b8_1aa0;
                  }
                }
              }
              else {
                *(undefined2 *)0x4656 = 0x12;
              }
            }
          }
        }
        goto LAB_11b8_1c64;
      }
      if (*(int *)0x4656 != 0x1f6) {
        FUN_1608_62b0(4,0,0,DAT_1628_2592);
        goto LAB_11b8_12f8;
      }
      goto LAB_11b8_1c5d;
    }
    if (iVar7 == 4) {
LAB_11b8_1aa0:
      *local_28 = 0xde;
      if (local_f != '\0') {
        FUN_1608_62b0(4,0,0,DAT_1628_2592);
      }
      uVar9 = FUN_1600_e16c('\0',(undefined4 *)DAT_1628_2592);
      uVar15 = (ulong)uVar9;
      local_2c = (int *)CONCAT22(DAT_1628_1cf2,(int *)0x4656);
      *(uint *)0x4656 = uVar9;
      if (local_f != '\0') {
        if (*local_2c == 0x1f6) goto LAB_11b8_1c5d;
        FUN_1608_62b0(5,0,0,DAT_1628_2592);
      }
      cVar6 = FUN_15d0_a1a8();
      uVar15 = CONCAT31(extraout_var_12,cVar6);
      if (cVar6 != '\0') goto LAB_11b8_1c64;
      *local_28 = 0xe1;
      if (*(char *)0x784e != '\0') {
        FUN_15e0_57c6((undefined2 *)local_20,(int)((ulong)local_20 >> 0x10));
        cVar6 = FUN_15d0_a1a8();
        uVar15 = CONCAT31(extraout_var_13,cVar6);
        if (cVar6 != '\0') goto LAB_11b8_1c64;
      }
      if (local_10 == '\0') {
        FUN_15e0_5830();
      }
      *local_28 = 0xf0;
      if (local_10 == '\0') {
        *(undefined4 *)((int)*(undefined4 *)0x4660 + 0x2ec8) = 0;
        uVar10 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
        iVar7 = (int)*(undefined4 *)0x4660;
        *(undefined2 *)(iVar7 + 0x2ece) = 0;
        *(undefined2 *)(iVar7 + 0x2ecc) = 0;
        uVar10 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
        iVar7 = (int)*(undefined4 *)0x4660;
        *(undefined2 *)(iVar7 + 0x2ed2) = 0;
        *(undefined2 *)(iVar7 + 0x2ed0) = 0;
        uVar10 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
        iVar7 = (int)*(undefined4 *)0x4660;
        *(undefined2 *)(iVar7 + 0x2ed6) = 0;
        *(undefined2 *)(iVar7 + 0x2ed4) = 0;
        *(undefined2 *)0x4666 = *(undefined2 *)((int)*local_1c + 0x26);
        cVar6 = FUN_15d0_a1a8();
        uVar15 = CONCAT31(extraout_var_14,cVar6);
        if (cVar6 != '\0') goto LAB_11b8_1c64;
      }
    }
    else if (iVar7 != 5) goto LAB_11b8_0f2a;
    if (local_f != '\0') {
      FUN_1608_62b0(5,0,0,DAT_1628_2592);
    }
    uVar9 = FUN_15e0_5dce(local_f);
    uVar15 = (ulong)uVar9;
    if (local_f != '\0') {
      if (*(int *)0x4656 == 0x1f6) goto LAB_11b8_1c5d;
      FUN_1608_62b0(0,0,0,DAT_1628_2592);
    }
    cVar6 = FUN_15d0_a1a8();
    uVar15 = CONCAT31(extraout_var_15,cVar6);
    if (cVar6 == '\0') goto LAB_11b8_1c03;
  }
LAB_11b8_1c64:
  local_2c = (int *)CONCAT22(DAT_1628_1cf2,(int *)0x4656);
  if (*(int *)0x4656 != 0x1f6) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    if (*local_2c == 0) {
      *local_2c = 0xc;
    }
    if (*local_2c == -0x80) {
      *local_2c = 0;
    }
    FUN_1068_03a2(0,(long *)&local_1c,unaff_SS);
    if (local_f != '\0') {
      FUN_1608_62b0(0,1,0,DAT_1628_2592);
      FUN_1608_62b0(0,0,0,DAT_1628_2592);
    }
    bVar5 = FUN_1050_1830(0x11,param_3);
    uVar15 = CONCAT31(extraout_var_16,bVar5);
    if (!bVar5) {
      iVar7 = *local_2c;
      uVar9 = FUN_1198_010a();
      uVar15 = (ulong)uVar9;
      *local_2c = iVar7;
    }
  }
  local_6._3_1_ = 0;
LAB_11b8_1cfe:
  return (int)CONCAT31((int3)(uVar15 >> 8),local_6._3_1_);
}


