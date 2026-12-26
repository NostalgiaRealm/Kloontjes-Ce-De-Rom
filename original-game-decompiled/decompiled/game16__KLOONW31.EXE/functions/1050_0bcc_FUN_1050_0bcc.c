
/* ==== FUN_1050_0bcc @ 1050:0bcc ==== 
 * signature: undefined __stdcall16far FUN_1050_0bcc(ulong * param_1, ulong * param_2, int param_3)
 * body: 1050:0bcc-1050:0c2a;1050:0c2c-1050:0c68;1050:0c6a-1050:0c8c;1050:0c8e-1050:0ca0;1050:0ca2-1050:0cc0;1050:0cc2-1050:0d06;1050:0d08-1050:0d22;1050:0d24-1050:0d50;1050:0d52-1050:0d7c;1050:0d7e-1050:0e22;1050:0e24-1050:0e90;1050:0e92-1050:0f34;1050:0f36-1050:10ac;1050:10ae-1050:11a0;1050:11a2-1050:1232;1050:1234-1050:1272;1050:1274-1050:12be;1050:12c0-1050:13b8;1050:13ba-1050:1414;1050:1416-1050:143e;1050:1440-1050:152c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1050_0bcc(ulong *param_1,ulong *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ulong *puVar5;
  uint extraout_DX;
  int iVar6;
  undefined2 unaff_SI;
  int unaff_DI;
  int iVar7;
  undefined2 uVar8;
  uint *puVar9;
  bool bVar10;
  code *pcVar11;
  int local_5e;
  int iStack_5c;
  code *local_56;
  code *local_54;
  code *local_52;
  code *local_50;
  uint local_4e;
  int local_4c;
  int local_4a;
  code *local_48;
  code *local_46;
  code *local_44;
  code *local_42;
  code *local_40;
  code *local_3e;
  code *local_3c;
  code *local_3a;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  uint local_28;
  undefined4 local_26;
  int local_22;
  int local_20;
  undefined4 local_1e;
  int local_1a;
  code *local_18;
  code *local_16 [2];
  undefined2 *local_12;
  uint *local_e;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined4 local_6;
  
  local_2c = 0;
  local_4e = 0;
  local_2e = 0;
  local_20 = 0;
  local_c = (ulong *)ZEXT24((ulong *)local_c);
  local_7 = DAT_1628_2c54;
  local_8 = DAT_1628_2c5a;
  local_22 = DAT_1628_2abc - DAT_1628_2ab8;
  iVar3 = DAT_1628_2ac4 - DAT_1628_2ac0;
  local_38 = (code *)0x0;
  if ((((param_3 == 4) || (param_3 == 0xc)) || ((0x1f < param_3 && (param_3 != 0x24)))) ||
     (DAT_1628_277e != 0)) {
    iVar7 = 1;
  }
  else {
    iVar7 = 0;
  }
  if (iVar7 != 0) {
    DAT_1628_2778 = (uint)(DAT_1628_2778 == 0);
  }
  if (8 < DAT_1628_275c) {
    DAT_1628_277e = 0;
    DAT_1628_2778 = 0;
  }
  if (8 < DAT_1628_275a) {
    DAT_1628_2776 = 0;
  }
  uVar4 = (uint)(DAT_1628_275c != DAT_1628_275a);
  bVar10 = DAT_1628_2c26 == DAT_1628_2c24;
  local_28 = (uint)(DAT_1628_2c20 != DAT_1628_2c1e);
  if ((((iVar7 == 0) && (uVar4 == 0)) && (DAT_1628_2780 == 0)) &&
     ((DAT_1628_2c20 <= DAT_1628_2c1e || (DAT_1628_277e == 0)))) {
    local_4a = 0;
  }
  else {
    local_4a = 1;
  }
  if ((local_28 == 0) || (local_4a == 0)) {
    local_6 = (ulong *)ZEXT24((ulong *)local_6);
  }
  else {
    local_6 = (ulong *)CONCAT22(1,(ulong *)local_6);
  }
  if ((DAT_1628_2778 == 0) ||
     (((((param_3 == 0 || (param_3 == 8)) || (param_3 == 4)) || (param_3 == 0xc)) &&
      (7 < DAT_1628_275c)))) {
    local_4c = 0;
  }
  else {
    local_4c = 1;
  }
  if (((iVar7 == 0) && (DAT_1628_277a != 0)) && (local_4c == 0)) {
    local_30 = 1;
  }
  else {
    local_30 = 0;
  }
  if (((local_4a == 0) || (iVar7 != 0)) ||
     ((local_6._2_2_ != 0 || (*(long *)((int)*(undefined4 *)*DAT_1628_2a10 + 0xc) != 0)))) {
    local_1a = 0;
  }
  else {
    local_1a = 1;
  }
  if (DAT_1628_2c12 != 0) {
    FUN_1088_077a(iVar7,param_3);
    uVar4 = extraout_DX;
  }
  if (local_4a == 0) {
    local_2a = iVar7;
    if (local_28 != 0) {
      puVar9 = (uint *)0x1218;
      local_3c = (code *)FUN_1218_055a();
      local_3a = (code *)uVar4;
      if (uVar4 == 0 && local_3c == (code *)0x0) goto code_r0x10501507;
    }
  }
  else {
    if ((iVar7 == 0) || (DAT_1628_2c12 == 0)) {
      local_6 = (ulong *)((ulong)local_6._2_2_ << 0x10);
    }
    else {
      local_6 = (ulong *)CONCAT22(local_6._2_2_,(ulong *)0x1);
    }
    puVar9 = (uint *)0x1060;
    pcVar11 = (code *)FUN_1060_05a6((int)(ulong *)local_6,(int)((ulong)local_6 >> 0x10),
                                    DAT_1628_275a);
    local_50 = (code *)((ulong)pcVar11 >> 0x10);
    local_52 = (code *)pcVar11;
    local_26 = (code *)CONCAT22(local_26._2_2_,(code *)local_26);
    if (local_50 == (code *)0x0 && local_52 == (code *)0x0) goto code_r0x10501507;
    local_2a = iVar7;
    if (iVar7 == 0) {
      puVar9 = (uint *)0x1060;
      pcVar11 = (code *)FUN_1060_04a4(0,DAT_1628_275c);
      local_54 = (code *)((ulong)pcVar11 >> 0x10);
      local_56 = (code *)pcVar11;
      if (local_54 == (code *)0x0 && local_56 == (code *)0x0) goto code_r0x10501507;
    }
  }
  if (local_1a != 0) {
    pcVar11 = (code *)FUN_1088_0b02(param_2);
    local_3e = (code *)((ulong)pcVar11 >> 0x10);
    local_40 = (code *)pcVar11;
    if (local_3e == (code *)0x0 && local_40 == (code *)0x0) {
      local_1a = 0;
    }
  }
  pcVar11 = (code *)CONCAT22(local_26._2_2_,(code *)local_26);
  if (local_2a != 0) {
    puVar9 = (uint *)0x1060;
    pcVar11 = (code *)FUN_1060_05a6(0,0,DAT_1628_275c);
    local_42 = (code *)((ulong)pcVar11 >> 0x10);
    local_44 = (code *)pcVar11;
    local_26 = (code *)CONCAT22(local_26._2_2_,(code *)local_26);
    if (local_42 == (code *)0x0 && local_44 == (code *)0x0) goto code_r0x10501507;
    if ((DAT_1628_2778 == 0) || (DAT_1628_277e != 0)) {
      local_20 = 0;
    }
    else {
      local_20 = 1;
    }
    pcVar11 = (code *)FUN_1060_04a4(local_20,DAT_1628_275c);
    if (pcVar11 == (code *)0x0) {
      local_20 = 0;
      puVar9 = (uint *)0x1060;
      local_26 = pcVar11;
      pcVar11 = (code *)FUN_1060_04a4(0,DAT_1628_275c);
      local_26 = pcVar11;
      if ((int)((ulong)pcVar11 >> 0x10) == 0 && (code *)pcVar11 == (code *)0x0)
      goto code_r0x10501507;
    }
  }
  local_26 = pcVar11;
  if (DAT_1628_277e != 0) {
    puVar9 = (uint *)0x1348;
    pcVar11 = (code *)FUN_1348_03de(DAT_1628_275c);
    local_46 = (code *)((ulong)pcVar11 >> 0x10);
    local_48 = (code *)pcVar11;
    if (local_46 == (code *)0x0 && local_48 == (code *)0x0) goto code_r0x10501507;
  }
  if (local_2a == 0) {
    if (DAT_1628_2c12 == 0) {
      puVar9 = (uint *)0x1060;
      pcVar11 = (code *)FUN_1060_0000(param_3);
      local_16[0] = (code *)((ulong)pcVar11 >> 0x10);
      local_18 = (code *)pcVar11;
    }
    else {
      puVar9 = (uint *)&DAT_1628_10a0;
      pcVar11 = (code *)FUN_10a0_09e6(CONCAT22(unaff_SI,param_3),unaff_DI);
      local_16[0] = (code *)((ulong)pcVar11 >> 0x10);
      local_18 = (code *)pcVar11;
    }
  }
  else {
    puVar9 = (uint *)0x10b0;
    pcVar11 = (code *)FUN_10b0_0c22(param_3);
    local_16[0] = (code *)((ulong)pcVar11 >> 0x10);
    local_18 = (code *)pcVar11;
  }
  if (local_16[0] != (code *)0x0 || local_18 != (code *)0x0) {
    if (DAT_1628_277a != 0) {
      if ((((param_3 == 0) || (param_3 == 8)) && (DAT_1628_2c12 == 0)) &&
         ((DAT_1628_277e == 0 && (DAT_1628_2778 == 0)))) {
        puVar9 = (uint *)&DAT_1628_1148;
        pcVar11 = (code *)FUN_1148_166a(1);
        iVar7 = (int)((ulong)pcVar11 >> 0x10);
        local_6 = (ulong *)CONCAT22(iVar7,(ulong *)local_6);
        if (iVar7 != 0 || (code *)pcVar11 != (code *)0x0) {
          local_c = (ulong *)CONCAT22(1,(ulong *)local_c);
          local_30 = 0;
          local_18 = (code *)pcVar11;
          local_16[0] = (code *)iVar7;
        }
      }
      if (local_c._2_2_ == 0) {
        puVar9 = (uint *)&DAT_1628_1148;
        local_38 = (code *)FUN_1148_166a(0);
        if ((int)((ulong)local_38 >> 0x10) == 0 && (code *)local_38 == (code *)0x0)
        goto code_r0x10501507;
      }
    }
    puVar1 = (undefined4 *)*(long *)((int)*(undefined4 *)*DAT_1628_2a10 + 0xc);
    if (puVar1 == (undefined4 *)0x0) {
      iVar7 = 0;
      iVar6 = 0;
    }
    else if (*(long *)*puVar1 == 0) {
      uVar8 = (undefined2)((ulong)*puVar1 >> 0x10);
      iVar6 = (int)*puVar1;
      iVar7 = *(int *)(iVar6 + 4);
      iVar6 = *(int *)(iVar6 + 6);
      local_2c = 1;
    }
    else {
      iVar7 = 0x356;
      iVar6 = 0x1348;
    }
    local_1e = CONCAT22(iVar6,(undefined2)local_1e);
    if (((local_2c == 0) || (iVar6 == 0 && iVar7 == 0)) || ((DAT_1628_0061 & 2) != 0)) {
      local_1e = CONCAT22(iVar6,iVar7);
    }
    else {
      local_1e = (*DAT_1628_2a68)(puVar9,DAT_1628_2be8,iVar7,iVar6);
    }
    iVar7 = FUN_1050_00fa(CONCAT22((uint)CARRY2(DAT_1628_2c22,DAT_1628_2c22) +
                                   (uint)CARRY2(DAT_1628_2c22 * 2,DAT_1628_2c22) +
                                   (uint)(0xfff8 < DAT_1628_2c22 * 3),DAT_1628_2c22 * 3 + 7) &
                          0xfffffffc,
                          (ulong)((DAT_1628_2c30 - DAT_1628_2c28 &
                                  ~-(uint)(DAT_1628_2c30 < DAT_1628_2c28)) + DAT_1628_2c28 + 3 &
                                 0xfffc));
    if (iVar7 != 0) {
      local_6 = (ulong *)0x1620da08;
      local_c = &DAT_1620_da10;
      local_12 = (undefined2 *)0xda181620;
      local_e = (uint *)&UINT_1628_1620;
      local_34 = 0;
      local_5e = 0;
      iStack_5c = 0;
      if (DAT_1628_277e != 0) {
        uVar4 = DAT_1628_2c22 + 2;
        puVar9 = (uint *)0x1348;
        iVar7 = FUN_1348_02dc(CONCAT22((((uint)CARRY2(uVar4,uVar4) + (uint)CARRY2(uVar4 * 2,uVar4))
                                        * 2 + (uint)CARRY2(uVar4 * 3,uVar4 * 3)) * 2 +
                                       (uint)CARRY2(uVar4 * 6,uVar4 * 6),uVar4 * 0xc));
        if (iVar7 == 0) goto code_r0x10501507;
        local_12 = (undefined2 *)
                   CONCAT22((int)((ulong)DAT_1628_0e2a >> 0x10),
                            (undefined2 *)((int)DAT_1628_0e2a + 0xc));
      }
      local_e = (uint *)0x0;
      if (DAT_1628_2c26 != (uint *)0x0) {
        do {
          if ((local_2e == 0) || (DAT_1628_0f62 != 0)) {
            DAT_1628_2c54 = local_7;
            DAT_1628_2c5a = local_8;
            if (DAT_1628_0f62 == 0) {
              local_c = _DAT_1628_2b10;
            }
            else {
              iStack_5c = 1 - iStack_5c;
              puVar9 = (uint *)0x1178;
              FUN_1178_05ce((undefined2 *)_DAT_1628_2b10,
                            (undefined2 *)*(undefined4 *)(iStack_5c * 4 + -0x25f8));
              local_c = (ulong *)*(undefined4 *)(iStack_5c * 4 + -0x25f8);
              DAT_1628_2782 = DAT_1628_2782 + 1;
              if (DAT_1628_2782 < *(int *)0xfb42) {
                _DAT_1628_2b10 =
                     (ulong *)CONCAT22(DAT_1628_2b12,(ulong *)((int)DAT_1628_2b10 + *(int *)0xfb32))
                ;
              }
              else {
                DAT_1628_2782 = 0;
                _DAT_1628_2b10 = (ulong *)*(undefined4 *)0xfb2e;
              }
            }
            if (DAT_1628_2776 != 0) {
              iStack_5c = 1 - iStack_5c;
              puVar9 = (uint *)&UINT_1628_15a8;
              FUN_15a8_0000(DAT_1628_2c28,local_c,(ulong *)*(undefined4 *)(iStack_5c * 4 + -0x25f8))
              ;
              local_c = (ulong *)*(undefined4 *)(iStack_5c * 4 + -0x25f8);
            }
            puVar5 = (ulong *)local_c;
            uVar8 = (undefined2)((ulong)local_c >> 0x10);
            if (local_1a == 0) {
              if (local_4a == 0) {
                if (local_28 != 0) {
                  iStack_5c = 1 - iStack_5c;
                  uVar2 = *(undefined4 *)(iStack_5c * 4 + -0x25f8);
                  (*local_3c)(puVar9,CONCAT11((char)((uint)iStack_5c >> 8),DAT_1628_2c5a),puVar5,
                              uVar8,(int)uVar2,(int)((ulong)uVar2 >> 0x10));
                  local_c = (ulong *)*(undefined4 *)(iStack_5c * 4 + -0x25f8);
                }
              }
              else {
                iVar7 = 1 - local_34._2_2_;
                local_34 = CONCAT22(iVar7,(int)local_34);
                local_6 = param_2;
                if ((local_2a != 0) && (DAT_1628_2c12 != 0)) {
                  local_6 = param_1;
                }
                iVar7 = iVar7 * 4;
                uVar2 = *(undefined4 *)(iVar7 + -0x25e8);
                (*local_52)(puVar9,DAT_1628_2c5a,local_6,puVar5,uVar8,(int)uVar2,
                            (int)((ulong)uVar2 >> 0x10));
                local_c = (ulong *)*(undefined4 *)(iVar7 + -0x25e8);
                if (local_2a == 0) {
                  iStack_5c = 1 - iStack_5c;
                  iVar7 = iStack_5c * 4;
                  (*local_56)();
                  goto LAB_1050_1143;
                }
              }
            }
            else {
              iStack_5c = 1 - iStack_5c;
              iVar7 = iStack_5c * 4;
              (*local_40)(puVar9,CONCAT11((char)((uint)iStack_5c >> 8),DAT_1628_2c5a),
                          (int)DAT_1628_2786,(int)((ulong)DAT_1628_2786 >> 0x10),puVar5,uVar8,
                          (int)*(undefined4 *)(iVar7 + -0x25f8),
                          (int)((ulong)*(undefined4 *)(iVar7 + -0x25f8) >> 0x10));
LAB_1050_1143:
              local_c = (ulong *)*(undefined4 *)(iVar7 + -0x25f8);
              DAT_1628_2c5a = DAT_1628_2c5b;
              DAT_1628_2c54 = 0;
            }
          }
          uVar8 = DAT_1628_2b0e;
          puVar5 = DAT_1628_2b0c;
          if (local_4c != 0) {
            local_5e = 1 - local_5e;
            iVar7 = local_5e * 4;
            puVar9 = (uint *)&UINT_1628_15a8;
            FUN_15a8_0000(DAT_1628_2c30,_DAT_1628_2b0c,(ulong *)*(undefined4 *)(iVar7 + -0x2600));
            uVar8 = *(undefined2 *)(iVar7 + -0x25fe);
            puVar5 = (ulong *)*(undefined2 *)(iVar7 + -0x2600);
          }
          local_6 = (ulong *)CONCAT22(uVar8,puVar5);
          if (local_2a == 0) {
            if (local_30 != 0) {
              local_5e = 1 - local_5e;
              iVar7 = local_5e * 4;
              puVar9 = (uint *)0x1008;
              FUN_1008_05b0((undefined2 *)*(undefined4 *)(iVar7 + -0x2600),
                            (undefined2 *)_DAT_1628_2b0c,DAT_1628_2c30);
              puVar5 = (ulong *)*(undefined2 *)(iVar7 + -0x2600);
              uVar8 = *(undefined2 *)(iVar7 + -0x25fe);
              goto LAB_1050_12fd;
            }
          }
          else {
            iVar7 = 1 - (int)local_34;
            local_34 = CONCAT22(local_34._2_2_,iVar7);
            iVar7 = iVar7 * 4;
            (*local_44)(puVar9,CONCAT11((char)((uint)puVar5 >> 8),DAT_1628_2c5b),param_1,puVar5,
                        uVar8,(int)*(undefined4 *)(iVar7 + -0x25f0),
                        (int)((ulong)*(undefined4 *)(iVar7 + -0x25f0) >> 0x10));
            puVar5 = (ulong *)*(undefined2 *)(iVar7 + -0x25f0);
            uVar8 = *(undefined2 *)(iVar7 + -0x25ee);
LAB_1050_12fd:
            local_6 = (ulong *)CONCAT22(uVar8,puVar5);
          }
          (*local_18)(puVar9,(ulong *)local_c,(int)((ulong)local_c >> 0x10),puVar5,uVar8);
          if (local_20 == 0) {
            if (DAT_1628_277e == 0) {
              if (local_2a != 0) {
                local_5e = 1 - local_5e;
                (*(code *)local_26)();
                local_6 = (ulong *)*(undefined4 *)(local_5e * 4 + -0x2600);
              }
            }
            else {
              puVar9 = (uint *)0x1348;
              FUN_1348_03b6(local_12,(undefined2 *)local_6);
              if (DAT_1628_275c < 8) {
                puVar9 = (uint *)0x1008;
                FUN_1008_05b0((undefined2 *)local_6,(undefined2 *)_DAT_1628_2b0c,DAT_1628_2c30);
              }
              (*local_48)(puVar9,local_4e,local_1e,(undefined2 *)local_12,
                          (int)((ulong)local_12 >> 0x10),param_1,(ulong *)local_6,
                          (int)((ulong)local_6 >> 0x10));
              local_4e = (uint)(local_4e == 0);
            }
            if (DAT_1628_2778 == 0) {
              if (local_38 != (code *)0x0) goto LAB_1050_1431;
              if (local_6 != _DAT_1628_2b0c) {
                puVar9 = (uint *)0x1008;
                FUN_1008_05b0((undefined2 *)_DAT_1628_2b0c,(undefined2 *)local_6,DAT_1628_2c30);
              }
            }
            else if (local_38 == (code *)0x0) {
              puVar9 = (uint *)&UINT_1628_15a8;
              FUN_15a8_0000(DAT_1628_2c30,local_6,_DAT_1628_2b0c);
            }
            else {
              puVar9 = (uint *)&UINT_1628_15a8;
              FUN_15a8_0000(DAT_1628_2c30,local_6,local_6);
LAB_1050_1431:
              (*(code *)local_38)(puVar9,(ulong *)local_6,(int)((ulong)local_6 >> 0x10),
                                  (ulong *)_DAT_1628_2b0c,(int)((ulong)_DAT_1628_2b0c >> 0x10));
            }
          }
          else if (local_38 == (code *)0x0) {
            (*(code *)local_26)();
          }
          else {
            local_5e = 1 - local_5e;
            (*(code *)local_26)();
            (*(code *)local_38)(puVar9);
          }
          if (DAT_1628_0f62 == 0) {
            if (bVar10) {
              _DAT_1628_2b10 =
                   (ulong *)CONCAT22(DAT_1628_2b12,(ulong *)((int)DAT_1628_2b10 + DAT_1628_2c2e));
            }
            else {
              local_2e = 1;
              DAT_1628_0e34 = DAT_1628_0e34 + iVar3;
              if (local_22 <= DAT_1628_0e34) {
                local_2e = 0;
                do {
                  _DAT_1628_2b10 =
                       (ulong *)CONCAT22(DAT_1628_2b12,(ulong *)((int)DAT_1628_2b10 + DAT_1628_2c2e)
                                        );
                  DAT_1628_0e34 = DAT_1628_0e34 - local_22;
                } while (local_22 <= DAT_1628_0e34);
              }
            }
          }
          _DAT_1628_2b0c =
               (ulong *)CONCAT22(DAT_1628_2b0e,(ulong *)((int)DAT_1628_2b0c + DAT_1628_2c2c));
          if (DAT_1628_277a != 0) {
            DAT_1628_2b08._0_2_ = (int)DAT_1628_2b08 + DAT_1628_2c2a;
          }
          local_e = (uint *)((int)local_e + 1);
        } while (local_e < DAT_1628_2c26);
      }
    }
  }
code_r0x10501507:
  FUN_1050_179c();
  if (((local_2c != 0) && (local_1e != 0)) && ((DAT_1628_0061 & 2) == 0)) {
    (*DAT_1628_2a64)(puVar9,(int)local_1e,(int)((ulong)local_1e >> 0x10));
  }
  return;
}


