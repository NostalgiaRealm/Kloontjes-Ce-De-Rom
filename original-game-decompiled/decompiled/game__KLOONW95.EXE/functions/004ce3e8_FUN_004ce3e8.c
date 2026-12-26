
/* ==== FUN_004ce3e8 @ 004ce3e8 ==== 
 * signature: undefined __stdcall FUN_004ce3e8(undefined4 param_1, undefined4 param_2, short param_3, int param_4, int param_5)
 * body: 004ce3e8-004cecf6
 */

void FUN_004ce3e8(undefined4 param_1,undefined4 param_2,short param_3,int param_4,int param_5)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  short sVar13;
  short sVar14;
  ushort uVar15;
  int iVar16;
  code *pcVar17;
  undefined2 *puVar18;
  uint *puVar19;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 uVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  bool bVar24;
  bool bVar25;
  code *local_6c;
  code *local_68;
  code *local_64;
  code *local_60;
  code *local_5c;
  undefined2 *local_58;
  code *local_54;
  undefined4 local_50;
  code *local_2c;
  int local_28;
  code *local_24;
  code *local_20;
  code *local_1c;
  int local_18;
  ushort local_12;
  ushort local_10;
  ushort local_e;
  ushort local_a;
  ushort local_8;
  
  uVar12 = DAT_00536798;
  uVar11 = DAT_00536794;
  bVar2 = false;
  bVar6 = false;
  bVar10 = false;
  bVar9 = false;
  bVar7 = false;
  local_28 = 0;
  local_50 = (uint *)CONCAT13(DAT_00536798,(undefined3)local_50);
  local_20 = (code *)0x0;
  sVar13 = DAT_005367d4 - DAT_005367d0;
  sVar14 = DAT_005367e4 - DAT_005367e0;
  if ((((param_3 == 4) || (param_3 == 0xc)) || ((0x1f < param_3 && (param_3 != 0x24)))) ||
     (DAT_005354c4 != 0)) {
    local_18 = 1;
  }
  else {
    local_18 = 0;
  }
  if (local_18 != 0) {
    DAT_005354d4 = (uint)(DAT_005354d4 == 0);
  }
  if (8 < DAT_005354a8) {
    DAT_005354c4 = 0;
    DAT_005354d4 = 0;
  }
  if (8 < DAT_00535498) {
    DAT_005354c0 = 0;
  }
  bVar24 = DAT_00536796 == DAT_00536746;
  bVar25 = DAT_0053677c != DAT_0053678e;
  if ((((local_18 == 0) && (DAT_005354a8 == DAT_00535498)) && (DAT_005354ac == 0)) &&
     ((DAT_0053677c <= DAT_0053678e || (DAT_005354c4 == 0)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((!bVar25) || (iVar22 = 1, !bVar3)) {
    iVar22 = 0;
  }
  if ((DAT_005354d4 == 0) ||
     (((((param_3 == 0 || (param_3 == 8)) || (param_3 == 4)) || (param_3 == 0xc)) &&
      (7 < DAT_005354a8)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (((local_18 != 0) || (DAT_005354b0 == 0)) || (bVar4)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (((bVar3) && (local_18 == 0)) &&
     ((iVar22 == 0 && (*(int *)(*(int *)*DAT_00537210 + 0xc) == 0)))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (DAT_005367d8 != 0) {
    FUN_004cbe41(param_3,local_18);
  }
  if (bVar3) {
    if ((local_18 == 0) || (iVar16 = 1, DAT_005367d8 == 0)) {
      iVar16 = 0;
    }
    local_68 = (code *)FUN_004ce14d(DAT_00535498,iVar22,iVar16);
    if (local_68 == (code *)0x0) goto LAB_004ceccb;
    if (local_18 == 0) {
      local_64 = (code *)FUN_004ce066(DAT_005354a8,0);
      pcVar17 = local_64;
      goto joined_r0x004ce647;
    }
  }
  else if (bVar25) {
    local_60 = (code *)FUN_004cdd55();
    pcVar17 = local_60;
joined_r0x004ce647:
    if (pcVar17 == (code *)0x0) goto LAB_004ceccb;
  }
  if ((bVar5) && (local_6c = (code *)FUN_004cdfee(param_4), local_6c == (code *)0x0)) {
    bVar5 = false;
  }
  if (local_18 != 0) {
    local_5c = (code *)FUN_004ce14d(DAT_005354a8,0,0);
    if (local_5c == (code *)0x0) goto LAB_004ceccb;
    if ((DAT_005354d4 == 0) || (DAT_005354c4 != 0)) {
      local_28 = 0;
    }
    else {
      local_28 = 1;
    }
    local_24 = (code *)FUN_004ce066(DAT_005354a8,local_28);
    if (local_24 == (code *)0x0) {
      local_28 = 0;
      local_24 = (code *)FUN_004ce066(DAT_005354a8,0);
      if (local_24 == (code *)0x0) goto LAB_004ceccb;
    }
  }
  if ((DAT_005354c4 == 0) ||
     (local_54 = (code *)FUN_004cdde3(DAT_005354a8), local_54 != (code *)0x0)) {
    if (local_18 == 0) {
      if (DAT_005367d8 == 0) {
        local_2c = (code *)FUN_004cd79b(param_3);
      }
      else {
        local_2c = (code *)FUN_004cd4bb(param_3);
      }
    }
    else {
      local_2c = (code *)FUN_004cdbd2(param_3);
    }
    if (local_2c != (code *)0x0) {
      if (DAT_005354b0 != 0) {
        if (((((param_3 == 0) || (param_3 == 8)) && (DAT_005367d8 == 0)) &&
            ((DAT_005354c4 == 0 && (DAT_005354d4 == 0)))) &&
           (pcVar17 = (code *)FUN_004cd25a(1), pcVar17 != (code *)0x0)) {
          bVar2 = true;
          bVar8 = false;
          local_2c = pcVar17;
        }
        if ((!bVar2) && (local_20 = (code *)FUN_004cd25a(0), local_20 == (code *)0x0))
        goto LAB_004ceccb;
      }
      if (*(int **)(*(int *)*DAT_00537210 + 0xc) == (int *)0x0) {
        local_1c = (code *)0x0;
      }
      else {
        piVar1 = (int *)**(int **)(*(int *)*DAT_00537210 + 0xc);
        if (*piVar1 == 0) {
          bVar6 = true;
          local_1c = (code *)piVar1[1];
        }
        else {
          local_1c = FUN_004cc3df;
        }
      }
      if (((bVar6) && (local_1c != (code *)0x0)) && ((DAT_005270fc._1_1_ & 2) == 0)) {
        local_1c = (code *)(*DAT_0053721c)(local_1c,DAT_005373f8);
      }
      uVar15 = DAT_00536792;
      if (DAT_00536792 <= DAT_00536784) {
        uVar15 = DAT_00536784;
      }
      uVar21 = (uint)DAT_0053677e;
      if (DAT_0053678e < DAT_0053677c) {
        uVar21 = (int)(0x10000 / (ulonglong)DAT_0053676c) + 1 + uVar21;
      }
      iVar22 = FUN_004cc413(uVar15 + 3 & 0xfffffffc,uVar21 * 3 + 7 & 0xfffffffc);
      if (iVar22 != 0) {
        puVar18 = (undefined2 *)0x0;
        local_e = 0;
        local_10 = 0;
        local_8 = 0;
        local_a = 0;
        if (DAT_005354c4 != 0) {
          iVar22 = FUN_004cc362((DAT_0053677e + 2) * 0xc);
          if (iVar22 == 0) goto LAB_004ceccb;
          puVar18 = (undefined2 *)(DAT_0052a870 + 0xc);
          local_58 = puVar18;
        }
        if (DAT_0052acd0 != 0) {
          puVar18 = (undefined2 *)FUN_004d2611();
        }
        local_12 = 0;
        if (DAT_00536796 != 0) {
          do {
            if (DAT_0052acd0 != 0) {
              puVar18 = (undefined2 *)FUN_004d2789();
            }
            uVar20 = (undefined2)((uint)puVar18 >> 0x10);
            if ((!bVar7) || (DAT_0052ad60 != 0)) {
              puVar19 = (uint *)CONCAT31((int3)((uint)puVar18 >> 8),uVar11);
              local_50 = DAT_00536788;
              DAT_00536794 = uVar11;
              DAT_00536798 = uVar12;
              if (DAT_0052ad60 != 0) {
                local_8 = 1 - local_8;
                FUN_004ce302(*(undefined4 **)(&DAT_0052a850 + (uint)local_8 * 4),
                             (byte *)DAT_00536788);
                local_50 = *(uint **)(&DAT_0052a850 + (uint)local_8 * 4);
                DAT_005354dc = DAT_005354dc + 1;
                if (DAT_005354dc < DAT_00536664) {
                  puVar19 = (uint *)(int)DAT_00536654;
                  DAT_00536788 = (uint *)((int)DAT_00536788 + (int)puVar19);
                }
                else {
                  DAT_005354dc = 0;
                  DAT_00536788 = DAT_00536650;
                  puVar19 = DAT_00536650;
                }
              }
              uVar20 = (undefined2)((uint)puVar19 >> 0x10);
              if (DAT_005354c0 != 0) {
                local_8 = 1 - local_8;
                FUN_0049be10(*(uint **)(&DAT_0052a850 + (uint)local_8 * 4),local_50,DAT_00536784);
                local_50 = *(uint **)(&DAT_0052a850 + (uint)local_8 * 4);
                uVar20 = extraout_var;
              }
              if (bVar5) {
                local_8 = 1 - local_8;
                (*local_6c)(*(undefined4 *)(&DAT_0052a850 + (uint)local_8 * 4),local_50,DAT_005354d8
                            ,CONCAT31((int3)(CONCAT22(uVar20,local_8) >> 8),DAT_00536798));
                local_50 = *(uint **)(&DAT_0052a850 + (uint)local_8 * 4);
                DAT_00536794 = 0;
                DAT_00536798 = DAT_00536769;
                uVar20 = extraout_var_00;
              }
              else if (bVar3) {
                iVar22 = param_4;
                if ((local_18 != 0) && (DAT_005367d8 != 0)) {
                  iVar22 = param_5;
                }
                local_10 = 1 - local_10;
                (*local_68)(*(undefined4 *)(&DAT_0052a860 + (uint)local_10 * 4),local_50,iVar22,
                            CONCAT31((int3)(CONCAT22(uVar20,local_10) >> 8),DAT_00536798));
                local_50 = *(uint **)(&DAT_0052a860 + (uint)local_10 * 4);
                uVar20 = extraout_var_01;
                if (local_18 == 0) {
                  local_8 = 1 - local_8;
                  (*local_64)(*(undefined4 *)(&DAT_0052a850 + (uint)local_8 * 4),local_50,local_1c);
                  local_50 = *(uint **)(&DAT_0052a850 + (uint)local_8 * 4);
                  DAT_00536794 = 0;
                  DAT_00536798 = DAT_00536769;
                  uVar20 = extraout_var_02;
                }
              }
              else if (bVar25) {
                local_8 = 1 - local_8;
                (*local_60)(*(undefined4 *)(&DAT_0052a850 + (uint)local_8 * 4),local_50,
                            CONCAT31((int3)(CONCAT22(uVar20,local_8) >> 8),DAT_00536798));
                local_50 = *(uint **)(&DAT_0052a850 + (uint)local_8 * 4);
                uVar20 = extraout_var_03;
              }
            }
            puVar19 = DAT_00536774;
            if (bVar4) {
              local_a = 1 - local_a;
              FUN_0049be10((uint *)(&DAT_0052a848)[local_a],DAT_00536774,DAT_00536792);
              puVar19 = (uint *)(&DAT_0052a848)[local_a];
              uVar20 = extraout_var_04;
            }
            if (local_18 == 0) {
              if (bVar8) {
                local_a = 1 - local_a;
                puVar23 = &DAT_0052a848 + local_a;
                FID_conflict__memcpy((void *)*puVar23,DAT_00536774,(uint)DAT_00536792);
                goto LAB_004ceafc;
              }
            }
            else {
              local_e = 1 - local_e;
              puVar23 = &DAT_0052a858 + local_e;
              (*local_5c)(*puVar23,puVar19,param_5,
                          CONCAT31((int3)(CONCAT22(uVar20,local_e) >> 8),DAT_00536769));
LAB_004ceafc:
              puVar19 = (uint *)*puVar23;
            }
            (*local_2c)(puVar19,local_50);
            if (local_28 == 0) {
              if (DAT_005354c4 == 0) {
                if (local_18 != 0) {
                  local_a = 1 - local_a;
                  (*local_24)((&DAT_0052a848)[local_a],puVar19,local_1c);
                  puVar19 = (uint *)(&DAT_0052a848)[local_a];
                }
              }
              else {
                FUN_004cd22e((undefined2 *)puVar19,local_58);
                if (DAT_005354a8 < 8) {
                  FID_conflict__memcpy(puVar19,DAT_00536774,(uint)DAT_00536792);
                }
                (*local_54)(puVar19,param_5,local_58,local_1c,bVar9);
                bVar9 = !bVar10;
                bVar10 = bVar9;
              }
              if (DAT_005354d4 == 0) {
                if (local_20 == (code *)0x0) {
                  if (puVar19 != DAT_00536774) {
                    FID_conflict__memcpy(DAT_00536774,puVar19,(uint)DAT_00536792);
                  }
                }
                else {
                  (*local_20)(DAT_00536774,puVar19);
                }
              }
              else if (local_20 == (code *)0x0) {
                FUN_0049be10(DAT_00536774,puVar19,DAT_00536792);
              }
              else {
                FUN_0049be10(puVar19,puVar19,DAT_00536792);
                (*local_20)(DAT_00536774,puVar19);
              }
            }
            else if (local_20 == (code *)0x0) {
              (*local_24)(DAT_00536774,puVar19,local_1c);
            }
            else {
              local_a = 1 - local_a;
              (*local_24)((&DAT_0052a848)[local_a],puVar19,local_1c);
              (*local_20)(DAT_00536774,(&DAT_0052a848)[local_a]);
            }
            if (DAT_0052ad60 == 0) {
              if (bVar24) {
                DAT_00536788 = (uint *)((int)DAT_00536788 + (int)DAT_00536790);
              }
              else {
                bVar7 = true;
                DAT_0052a87c = DAT_0052a87c + sVar14;
                if (sVar13 <= DAT_0052a87c) {
                  bVar7 = false;
                  do {
                    DAT_00536788 = (uint *)((int)DAT_00536788 + (int)DAT_00536790);
                    DAT_0052a87c = DAT_0052a87c - sVar13;
                  } while (sVar13 <= DAT_0052a87c);
                }
              }
            }
            iVar22 = (int)DAT_00536778;
            DAT_00536774 = (uint *)((int)DAT_00536774 + iVar22);
            if (DAT_005354b0 != 0) {
              iVar22 = (int)DAT_0053678c;
              DAT_00536754 = DAT_00536754 + iVar22;
            }
            local_12 = local_12 + 1;
            puVar18 = (undefined2 *)CONCAT22((short)((uint)iVar22 >> 0x10),local_12);
          } while (local_12 < DAT_00536796);
        }
      }
    }
  }
LAB_004ceccb:
  FUN_004cc54d();
  if (((bVar6) && (local_1c != (code *)0x0)) && ((DAT_005270fc._1_1_ & 2) == 0)) {
    (*DAT_005373f4)(local_1c);
  }
  return;
}


