
/* ==== FUN_10010ae0 @ 10010ae0 ==== 
 * signature: undefined4 __cdecl FUN_10010ae0(int param_1, int param_2, int param_3)
 * body: 10010ae0-10010b34
 */

undefined4 __cdecl FUN_10010ae0(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  undefined4 uVar9;
  ushort uVar10;
  short sVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  ushort *puVar20;
  ushort *puVar21;
  bool bVar22;
  uint local_2c;
  uint uStack_28;
  int iStack_1c;
  ushort *puStack_14;
  undefined4 local_4;
  
  iVar5 = *(int *)(param_1 + 0x184);
  uVar6 = *(uint *)(iVar5 + 8);
  iVar7 = *(int *)(iVar5 + 0x30);
  iVar17 = *(int *)(iVar5 + 0x38);
  local_2c = *(uint *)(iVar5 + 0x34);
  local_4 = *(undefined4 *)(iVar5 + 0x3c);
  pbVar19 = *(byte **)(param_1 + 0x198);
  pbVar12 = pbVar19 + *(int *)(param_1 + 0x19c);
joined_r0x10010b2f:
  if (param_3 < 1) {
    *(int *)(iVar5 + 0x38) = iVar17;
    *(uint *)(iVar5 + 0x34) = local_2c;
    *(undefined4 *)(iVar5 + 0x3c) = local_4;
    iVar5 = *(int *)(param_1 + 0x198);
    *(byte **)(param_1 + 0x198) = pbVar19;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + (iVar5 - (int)pbVar19);
    return 1;
  }
  uStack_28 = 0;
  iStack_1c = 0;
  puVar8 = *(ushort **)(iVar5 + 0x4c);
  uVar13 = (uint)**(ushort **)(iVar5 + 0x48);
  puVar20 = *(ushort **)(iVar5 + 0x48);
  puStack_14 = puVar8;
LAB_10010b56:
  do {
    uVar15 = uVar13;
    puVar21 = puVar20 + 1;
LAB_10010b59:
    puVar2 = puStack_14;
    bVar4 = (byte)iVar17;
    uVar10 = (ushort)iStack_1c;
    sVar11 = (short)uVar6;
    pbVar14 = pbVar19;
    puVar20 = puStack_14;
    if ((int)uVar6 <= (int)uStack_28) {
      if (iStack_1c != 0) {
        if (iVar17 < 1) {
          if (pbVar19 < pbVar12) {
            bVar16 = *pbVar19;
            pbVar19 = pbVar19 + 1;
            iVar17 = iVar17 + 8;
            local_2c = local_2c | (uint)*(byte *)((uint)bVar16 + iVar7) << (bVar4 & 0x1f);
          }
          else {
            if (iVar17 == 0) goto LAB_100113ed;
            iVar17 = 1;
          }
        }
        if ((local_2c & 1) == 0) goto switchD_10010bd8_caseD_7;
        local_2c = local_2c >> 1;
        iVar17 = iVar17 + -1;
        iStack_1c = 0;
        *puStack_14 = uVar10;
        puStack_14 = puStack_14 + 1;
        goto LAB_10011255;
      }
      goto LAB_10011275;
    }
    if (iVar17 < 7) {
      if (pbVar19 < pbVar12) {
        bVar16 = *pbVar19;
        pbVar19 = pbVar19 + 1;
        iVar17 = iVar17 + 8;
        local_2c = local_2c | (uint)*(byte *)((uint)bVar16 + iVar7) << (bVar4 & 0x1f);
        goto LAB_10010b9d;
      }
      if (iVar17 != 0) {
        iVar17 = 7;
        goto LAB_10010b9d;
      }
LAB_100113ed:
      puStack_14 = puVar20;
      FUN_1000dc60("Fax4Decode");
      if (iStack_1c != 0) {
        *puStack_14 = (ushort)iStack_1c;
        iStack_1c = 0;
        puStack_14 = puStack_14 + 1;
      }
      if (uVar6 != uStack_28) {
        FUN_1000dc20("Fax4Decode");
        puVar20 = puStack_14;
        while (((int)uVar6 < (int)uStack_28 && (puVar8 < puVar20))) {
          puVar20 = puVar20 + -1;
          uStack_28 = uStack_28 - *puVar20;
        }
        puStack_14 = puVar20;
        if ((int)uStack_28 < (int)uVar6) {
          if ((int)uStack_28 < 0) {
            uStack_28 = 0;
          }
          if (((int)puVar20 - (int)puVar8 & 2U) != 0) {
            puStack_14 = puVar20 + 1;
            *puVar20 = (ushort)iStack_1c;
            iStack_1c._0_2_ = 0;
          }
          *puStack_14 = (sVar11 - (short)uStack_28) + (ushort)iStack_1c;
        }
        else {
          if ((int)uStack_28 <= (int)uVar6) goto LAB_100114fa;
          puStack_14 = puVar20 + 1;
          *puVar20 = sVar11 + (ushort)iStack_1c;
          *puStack_14 = 0;
        }
        puStack_14 = puStack_14 + 1;
      }
LAB_100114fa:
      (**(code **)(iVar5 + 0x40))(param_2,puVar8,puStack_14,uVar6);
      *(int *)(iVar5 + 0x38) = iVar17;
      *(uint *)(iVar5 + 0x34) = local_2c;
      *(undefined4 *)(iVar5 + 0x3c) = local_4;
      iVar5 = *(int *)(param_1 + 0x198);
      *(byte **)(param_1 + 0x198) = pbVar14;
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + (iVar5 - (int)pbVar14);
      return 0xffffffff;
    }
LAB_10010b9d:
    iVar18 = (local_2c & 0x7f) * 4;
    local_2c = local_2c >> ((&DAT_10020f09)[iVar18] & 0x1f);
    iVar17 = iVar17 - (uint)(byte)(&DAT_10020f09)[iVar18];
    pbVar14 = pbVar19;
    switch((&DAT_10020f08)[iVar18]) {
    case 1:
      goto switchD_10010bd8_caseD_1;
    case 2:
      if (((int)puStack_14 - (int)puVar8 & 2U) == 0) {
        while( true ) {
          iVar18 = iVar17;
          pbVar19 = pbVar14;
          if (iVar17 < 0xc) {
            if (pbVar14 < pbVar12) {
              pbVar19 = pbVar14 + 1;
              iVar18 = iVar17 + 8;
              local_2c = local_2c | (uint)*(byte *)((uint)*pbVar14 + iVar7) << ((byte)iVar17 & 0x1f)
              ;
              if (iVar18 < 0xc) {
                if (pbVar19 < pbVar12) {
                  bVar4 = *pbVar19;
                  pbVar19 = pbVar14 + 2;
                  bVar16 = (byte)iVar18;
                  iVar18 = iVar17 + 0x10;
                  local_2c = local_2c | (uint)*(byte *)((uint)bVar4 + iVar7) << (bVar16 & 0x1f);
                }
                else {
                  iVar18 = 0xc;
                }
              }
            }
            else {
              bVar22 = iVar17 == 0;
              iVar17 = 0;
              if (bVar22) goto LAB_100113ed;
              iVar18 = 0xc;
            }
          }
          uVar13 = local_2c & 0xfff;
          iVar1 = uVar13 * 4;
          local_2c = local_2c >> ((&DAT_10021109)[uVar13 * 4] & 0x1f);
          cVar3 = (&DAT_10021108)[iVar1];
          iVar17 = iVar18 - (uint)(byte)(&DAT_10021109)[uVar13 * 4];
          pbVar14 = pbVar19;
          if (cVar3 == '\a') break;
          if ((cVar3 != '\t') && (cVar3 != '\v')) goto switchD_10010bd8_caseD_7;
          uStack_28 = uStack_28 + *(ushort *)(&DAT_1002110a + iVar1);
          iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002110a + iVar1);
        }
        *puStack_14 = *(short *)(&DAT_1002110a + iVar1) + (ushort)iStack_1c;
        iStack_1c = 0;
        puVar20 = puStack_14 + 1;
        uStack_28 = uStack_28 + *(ushort *)(&DAT_1002110a + iVar1);
        while( true ) {
          iVar18 = iVar17;
          pbVar19 = pbVar14;
          if (iVar17 < 0xd) {
            if (pbVar14 < pbVar12) {
              pbVar19 = pbVar14 + 1;
              iVar18 = iVar17 + 8;
              local_2c = local_2c | (uint)*(byte *)((uint)*pbVar14 + iVar7) << ((byte)iVar17 & 0x1f)
              ;
              if (iVar18 < 0xd) {
                if (pbVar19 < pbVar12) {
                  bVar4 = *pbVar19;
                  pbVar19 = pbVar14 + 2;
                  bVar16 = (byte)iVar18;
                  iVar18 = iVar17 + 0x10;
                  local_2c = local_2c | (uint)*(byte *)((uint)bVar4 + iVar7) << (bVar16 & 0x1f);
                }
                else {
                  iVar18 = 0xd;
                }
              }
            }
            else {
              bVar22 = iVar17 == 0;
              iVar17 = 0;
              if (bVar22) goto LAB_100113ed;
              iVar18 = 0xd;
            }
          }
          uVar13 = local_2c & 0x1fff;
          iVar1 = uVar13 * 4;
          pbVar14 = &DAT_10025108 + iVar1;
          local_2c = local_2c >> ((&DAT_10025109)[uVar13 * 4] & 0x1f);
          bVar4 = *pbVar14;
          iVar17 = iVar18 - (uint)(byte)(&DAT_10025109)[uVar13 * 4];
          if (bVar4 == 8) break;
          if ((bVar4 < 10) || (0xb < bVar4)) goto switchD_10010bd8_caseD_7;
          uStack_28 = uStack_28 + *(ushort *)(&DAT_1002510a + iVar1);
          iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002510a + iVar1);
          pbVar14 = pbVar19;
        }
      }
      else {
        while( true ) {
          iVar18 = iVar17;
          pbVar19 = pbVar14;
          if (iVar17 < 0xd) {
            if (pbVar14 < pbVar12) {
              pbVar19 = pbVar14 + 1;
              iVar18 = iVar17 + 8;
              local_2c = local_2c | (uint)*(byte *)((uint)*pbVar14 + iVar7) << ((byte)iVar17 & 0x1f)
              ;
              if (iVar18 < 0xd) {
                if (pbVar19 < pbVar12) {
                  bVar4 = *pbVar19;
                  pbVar19 = pbVar14 + 2;
                  bVar16 = (byte)iVar18;
                  iVar18 = iVar17 + 0x10;
                  local_2c = local_2c | (uint)*(byte *)((uint)bVar4 + iVar7) << (bVar16 & 0x1f);
                }
                else {
                  iVar18 = 0xd;
                }
              }
            }
            else {
              bVar22 = iVar17 == 0;
              iVar17 = 0;
              if (bVar22) goto LAB_100113ed;
              iVar18 = 0xd;
            }
          }
          uVar13 = local_2c & 0x1fff;
          iVar1 = uVar13 * 4;
          local_2c = local_2c >> ((&DAT_10025109)[uVar13 * 4] & 0x1f);
          bVar4 = (&DAT_10025108)[iVar1];
          iVar17 = iVar18 - (uint)(byte)(&DAT_10025109)[uVar13 * 4];
          pbVar14 = pbVar19;
          if (bVar4 == 8) break;
          if ((bVar4 < 10) || (0xb < bVar4)) goto switchD_10010bd8_caseD_7;
          uStack_28 = uStack_28 + *(ushort *)(&DAT_1002510a + iVar1);
          iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002510a + iVar1);
        }
        *puStack_14 = *(short *)(&DAT_1002510a + iVar1) + (ushort)iStack_1c;
        iStack_1c = 0;
        uStack_28 = uStack_28 + *(ushort *)(&DAT_1002510a + iVar1);
        while( true ) {
          iVar18 = iVar17;
          pbVar19 = pbVar14;
          puVar20 = puStack_14 + 1;
          if (iVar17 < 0xc) {
            if (pbVar14 < pbVar12) {
              pbVar19 = pbVar14 + 1;
              iVar18 = iVar17 + 8;
              local_2c = local_2c | (uint)*(byte *)((uint)*pbVar14 + iVar7) << ((byte)iVar17 & 0x1f)
              ;
              if (iVar18 < 0xc) {
                if (pbVar19 < pbVar12) {
                  bVar4 = *pbVar19;
                  pbVar19 = pbVar14 + 2;
                  bVar16 = (byte)iVar18;
                  iVar18 = iVar17 + 0x10;
                  local_2c = local_2c | (uint)*(byte *)((uint)bVar4 + iVar7) << (bVar16 & 0x1f);
                }
                else {
                  iVar18 = 0xc;
                }
              }
            }
            else {
              bVar22 = iVar17 == 0;
              iVar17 = 0;
              if (bVar22) goto LAB_100113ed;
              iVar18 = 0xc;
            }
          }
          uVar13 = local_2c & 0xfff;
          iVar1 = uVar13 * 4;
          pbVar14 = &DAT_10021108 + iVar1;
          local_2c = local_2c >> ((&DAT_10021109)[uVar13 * 4] & 0x1f);
          bVar4 = *pbVar14;
          iVar17 = iVar18 - (uint)(byte)(&DAT_10021109)[uVar13 * 4];
          if (bVar4 == 7) break;
          if ((bVar4 != 9) && (bVar4 != 0xb)) goto switchD_10010bd8_caseD_7;
          uStack_28 = uStack_28 + *(ushort *)(&DAT_1002110a + iVar1);
          iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002110a + iVar1);
          pbVar14 = pbVar19;
        }
      }
      puStack_14 = puStack_14 + 1;
      puVar2 = puVar2 + 2;
      *puStack_14 = *(short *)(pbVar14 + 2) + (ushort)iStack_1c;
      iStack_1c = 0;
      uStack_28 = uStack_28 + *(ushort *)(pbVar14 + 2);
      puStack_14 = puVar2;
      if (puVar8 != puVar2) {
        while (((int)uVar15 <= (int)uStack_28 && ((int)uVar15 < (int)uVar6))) {
          uVar15 = uVar15 + (uint)puVar21[1] + (uint)*puVar21;
          puVar21 = puVar21 + 2;
        }
      }
      goto LAB_10010b59;
    case 3:
      if (puVar8 != puStack_14) {
        while (((int)uVar15 <= (int)uStack_28 && ((int)uVar15 < (int)uVar6))) {
          uVar15 = uVar15 + (uint)puVar21[1] + (uint)*puVar21;
          puVar21 = puVar21 + 2;
        }
      }
      *puStack_14 = ((short)uVar15 - (short)uStack_28) + (ushort)iStack_1c;
      iStack_1c = 0;
      puStack_14 = puStack_14 + 1;
      uVar13 = uVar15 + *puVar21;
      puVar20 = puVar21;
      uStack_28 = uVar15;
      break;
    case 4:
      if (puVar8 != puStack_14) {
        while (((int)uVar15 <= (int)uStack_28 && ((int)uVar15 < (int)uVar6))) {
          uVar15 = uVar15 + (uint)puVar21[1] + (uint)*puVar21;
          puVar21 = puVar21 + 2;
        }
      }
      *puStack_14 = (*(short *)(&DAT_10020f0a + iVar18) - (short)uStack_28) + (short)uVar15 +
                    (ushort)iStack_1c;
      iStack_1c = 0;
      uVar13 = uVar15 + *puVar21;
      puVar20 = puVar21;
      uStack_28 = *(ushort *)(&DAT_10020f0a + iVar18) + uVar15;
      puStack_14 = puStack_14 + 1;
      break;
    case 5:
      goto switchD_10010bd8_caseD_5;
    case 6:
      goto switchD_10010bd8_caseD_6;
    default:
switchD_10010bd8_caseD_7:
      puStack_14 = puVar20;
      FUN_1000dbc0("Fax4Decode");
      goto LAB_10011255;
    case 0xc:
      *puStack_14 = sVar11 - (short)uStack_28;
      if (iVar17 < 5) {
        if (pbVar19 < pbVar12) {
          bVar4 = *pbVar19;
          pbVar19 = pbVar19 + 1;
          bVar16 = (byte)iVar17;
          iVar17 = iVar17 + 8;
          local_2c = local_2c | (uint)*(byte *)((uint)bVar4 + iVar7) << (bVar16 & 0x1f);
        }
        else {
          puVar20 = puStack_14 + 1;
          if (iVar17 == 0) goto LAB_100113ed;
          iVar17 = 5;
        }
      }
      if ((local_2c & 0x1f) != 0) {
        FUN_1000dbc0("Fax4Decode");
      }
      local_4 = 1;
      puStack_14 = puStack_14 + 1;
      goto LAB_10011255;
    }
  } while( true );
switchD_10010bd8_caseD_6:
  *puStack_14 = sVar11 - (short)uStack_28;
  FUN_1000dbf0("Fax4Decode");
  puStack_14 = puStack_14 + 1;
LAB_10011255:
  if (iStack_1c != 0) {
    *puStack_14 = (ushort)iStack_1c;
    iStack_1c = 0;
    puStack_14 = puStack_14 + 1;
  }
LAB_10011275:
  if (uVar6 != uStack_28) {
    FUN_1000dc20("Fax4Decode");
    puVar20 = puStack_14;
    while (((int)uVar6 < (int)uStack_28 && (puVar8 < puVar20))) {
      puVar20 = puVar20 + -1;
      uStack_28 = uStack_28 - *puVar20;
    }
    puStack_14 = puVar20;
    if ((int)uStack_28 < (int)uVar6) {
      if ((int)uStack_28 < 0) {
        uStack_28 = 0;
      }
      if (((int)puVar20 - (int)puVar8 & 2U) != 0) {
        puStack_14 = puVar20 + 1;
        *puVar20 = (ushort)iStack_1c;
        iStack_1c._0_2_ = 0;
      }
      *puStack_14 = (sVar11 - (short)uStack_28) + (ushort)iStack_1c;
LAB_1001134a:
      iStack_1c._0_2_ = 0;
      puStack_14 = puStack_14 + 1;
    }
    else if ((int)uVar6 < (int)uStack_28) {
      puStack_14 = puVar20 + 1;
      *puVar20 = sVar11 + (ushort)iStack_1c;
      *puStack_14 = 0;
      goto LAB_1001134a;
    }
  }
  (**(code **)(iVar5 + 0x40))(param_2,puVar8,puStack_14,uVar6);
  *puStack_14 = (ushort)iStack_1c;
  uVar9 = *(undefined4 *)(iVar5 + 0x4c);
  *(undefined4 *)(iVar5 + 0x4c) = *(undefined4 *)(iVar5 + 0x48);
  *(undefined4 *)(iVar5 + 0x48) = uVar9;
  param_2 = param_2 + *(int *)(iVar5 + 4);
  param_3 = param_3 - *(int *)(iVar5 + 4);
  if (param_3 != 0) {
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
  }
  goto joined_r0x10010b2f;
switchD_10010bd8_caseD_5:
  if (puVar8 != puStack_14) {
    while (((int)uVar15 <= (int)uStack_28 && ((int)uVar15 < (int)uVar6))) {
      uVar15 = uVar15 + (uint)puVar21[1] + (uint)*puVar21;
      puVar21 = puVar21 + 2;
    }
  }
  *puStack_14 = (((short)uVar15 - *(short *)(&DAT_10020f0a + iVar18)) - (short)uStack_28) +
                (ushort)iStack_1c;
  puVar21 = puVar21 + -1;
  uStack_28 = uVar15 - *(ushort *)(&DAT_10020f0a + iVar18);
  uVar15 = uVar15 - *puVar21;
  iStack_1c = 0;
  puStack_14 = puStack_14 + 1;
  goto LAB_10010b59;
switchD_10010bd8_caseD_1:
  if (puVar8 != puStack_14) {
    while (((int)uVar15 <= (int)uStack_28 && ((int)uVar15 < (int)uVar6))) {
      uVar15 = uVar15 + (uint)puVar21[1] + (uint)*puVar21;
      puVar21 = puVar21 + 2;
    }
  }
  puVar20 = puVar21 + 1;
  uVar15 = uVar15 + *puVar21;
  iStack_1c = (iStack_1c - uStack_28) + uVar15;
  uVar13 = uVar15 + *puVar20;
  uStack_28 = uVar15;
  goto LAB_10010b56;
}


