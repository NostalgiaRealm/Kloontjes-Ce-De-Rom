
/* ==== FUN_1000e330 @ 1000e330 ==== 
 * signature: undefined4 __cdecl FUN_1000e330(int param_1, int param_2, int param_3)
 * body: 1000e330-1000e384
 */

/* WARNING: Removing unreachable block (ram,0x1000f03c) */

undefined4 __cdecl FUN_1000e330(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *puVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  undefined4 uVar10;
  ushort uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  ushort *puVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  short sVar21;
  bool bVar22;
  uint local_2c;
  uint uStack_28;
  int iStack_1c;
  ushort *puStack_18;
  short local_14;
  int local_4;
  
  iVar6 = *(int *)(param_1 + 0x184);
  uVar7 = *(uint *)(iVar6 + 8);
  iVar8 = *(int *)(iVar6 + 0x30);
  iVar17 = *(int *)(iVar6 + 0x38);
  local_2c = *(uint *)(iVar6 + 0x34);
  local_4 = *(int *)(iVar6 + 0x3c);
  pbVar19 = *(byte **)(param_1 + 0x198);
  pbVar12 = pbVar19 + *(int *)(param_1 + 0x19c);
joined_r0x1000e37f:
  if (param_3 < 1) {
    *(int *)(iVar6 + 0x38) = iVar17;
    *(uint *)(iVar6 + 0x34) = local_2c;
    *(int *)(iVar6 + 0x3c) = local_4;
    iVar6 = *(int *)(param_1 + 0x198);
    *(byte **)(param_1 + 0x198) = pbVar19;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + (iVar6 - (int)pbVar19);
    return 1;
  }
  uStack_28 = 0;
  iStack_1c = 0;
  puVar9 = *(ushort **)(iVar6 + 0x4c);
  local_14 = (short)uVar7;
  iVar18 = iVar17;
  pbVar20 = pbVar19;
  puStack_18 = puVar9;
  if (local_4 == 0) {
    while( true ) {
      iVar17 = iVar18;
      pbVar19 = pbVar20;
      if (iVar18 < 0xb) {
        if (pbVar20 < pbVar12) {
          pbVar19 = pbVar20 + 1;
          iVar17 = iVar18 + 8;
          local_2c = local_2c | (uint)*(byte *)((uint)*pbVar20 + iVar8) << ((byte)iVar18 & 0x1f);
          if (iVar17 < 0xb) {
            if (pbVar19 < pbVar12) {
              bVar3 = *pbVar19;
              pbVar19 = pbVar20 + 2;
              bVar4 = (byte)iVar17;
              iVar17 = iVar18 + 0x10;
              local_2c = local_2c | (uint)*(byte *)((uint)bVar3 + iVar8) << (bVar4 & 0x1f);
            }
            else {
              iVar17 = 0xb;
            }
          }
        }
        else {
          if (iVar18 == 0) goto LAB_1000f035;
          iVar17 = 0xb;
        }
      }
      if ((local_2c & 0x7ff) == 0) break;
      local_2c = local_2c >> 0xb;
      iVar18 = iVar17 + -0xb;
      pbVar20 = pbVar19;
    }
  }
  while( true ) {
    if (iVar17 < 8) {
      if (pbVar19 < pbVar12) {
        bVar3 = *pbVar19;
        pbVar19 = pbVar19 + 1;
        bVar4 = (byte)iVar17;
        iVar17 = iVar17 + 8;
        local_2c = local_2c | (uint)*(byte *)((uint)bVar3 + iVar8) << (bVar4 & 0x1f);
      }
      else {
        pbVar20 = pbVar19;
        if (iVar17 == 0) goto LAB_1000f035;
        iVar17 = 8;
      }
    }
    if ((char)local_2c != '\0') break;
    local_2c = local_2c >> 8;
    iVar17 = iVar17 + -8;
  }
  for (; (local_2c & 1) == 0; local_2c = local_2c >> 1) {
    iVar17 = iVar17 + -1;
  }
  local_2c = local_2c >> 1;
  local_4 = 0;
  iVar18 = iVar17 + -1;
  if (iVar18 < 1) {
    if (pbVar19 < pbVar12) {
      bVar3 = *pbVar19;
      pbVar19 = pbVar19 + 1;
      bVar4 = (byte)iVar18;
      iVar18 = iVar17 + 7;
      local_2c = local_2c | (uint)*(byte *)((uint)bVar3 + iVar8) << (bVar4 & 0x1f);
    }
    else {
      pbVar20 = pbVar19;
      if (iVar18 == 0) {
LAB_1000f035:
        iVar17 = 0;
        iStack_1c._0_2_ = 0;
        if (uVar7 == 0) goto LAB_1000f315;
        FUN_1000dc20("Fax3Decode2D");
        if ((int)uVar7 < 0) goto LAB_1000f085;
        goto LAB_1000f0ab;
      }
      iVar18 = 1;
    }
  }
  iVar17 = iVar18 + -1;
  uVar14 = local_2c & 1;
  local_2c = local_2c >> 1;
  uVar13 = (uint)**(ushort **)(iVar6 + 0x48);
  puVar15 = *(ushort **)(iVar6 + 0x48) + 1;
  if (uVar14 != 0) {
LAB_1000ed2a:
    do {
      iVar18 = iVar17;
      pbVar20 = pbVar19;
      puVar15 = puStack_18;
      if (iVar17 < 0xc) {
        if (pbVar19 < pbVar12) {
          pbVar20 = pbVar19 + 1;
          iVar18 = iVar17 + 8;
          local_2c = local_2c | (uint)*(byte *)((uint)*pbVar19 + iVar8) << ((byte)iVar17 & 0x1f);
          if (iVar18 < 0xc) {
            if (pbVar20 < pbVar12) {
              bVar3 = (byte)iVar18;
              iVar18 = iVar17 + 0x10;
              local_2c = local_2c | (uint)*(byte *)((uint)*pbVar20 + iVar8) << (bVar3 & 0x1f);
              pbVar20 = pbVar19 + 2;
            }
            else {
              iVar18 = 0xc;
            }
          }
          goto LAB_1000ece4;
        }
        if (iVar17 != 0) {
          iVar18 = 0xc;
          goto LAB_1000ece4;
        }
LAB_1000f208:
        puStack_18 = puVar15;
        iVar17 = 0;
        FUN_1000dc60("Fax3Decode2D");
        if (iStack_1c != 0) {
          *puStack_18 = (ushort)iStack_1c;
          iStack_1c = 0;
          puStack_18 = puStack_18 + 1;
        }
        if (uStack_28 != uVar7) {
          FUN_1000dc20("Fax3Decode2D");
          puVar15 = puStack_18;
          while (((int)uVar7 < (int)uStack_28 && (puVar9 < puVar15))) {
            puVar15 = puVar15 + -1;
            uStack_28 = uStack_28 - *puVar15;
          }
          if ((int)uVar7 <= (int)uStack_28) goto joined_r0x1000f108;
          if ((int)uStack_28 < 0) {
            uStack_28 = 0;
          }
          puStack_18 = puVar15;
          if (((int)puVar15 - (int)puVar9 & 2U) != 0) {
            puStack_18 = puVar15 + 1;
            *puVar15 = (ushort)iStack_1c;
            iStack_1c._0_2_ = 0;
          }
          *puStack_18 = ((ushort)iStack_1c - (short)uStack_28) + local_14;
          goto LAB_1000f310;
        }
        goto LAB_1000f315;
      }
LAB_1000ece4:
      pbVar19 = pbVar20;
      uVar14 = local_2c & 0xfff;
      local_2c = local_2c >> ((&DAT_10021109)[uVar14 * 4] & 0x1f);
      iVar1 = uVar14 * 4;
      iVar17 = iVar18 - (uint)(byte)(&DAT_10021109)[uVar14 * 4];
      switch((&DAT_10021108)[iVar1]) {
      case 7:
        *puStack_18 = *(short *)(&DAT_1002110a + iVar1) + (ushort)iStack_1c;
        iStack_1c = 0;
        puVar15 = puStack_18 + 1;
        uStack_28 = uStack_28 + *(ushort *)(&DAT_1002110a + iVar1);
        pbVar20 = pbVar19;
        if ((int)uStack_28 < (int)uVar7) {
          do {
            iVar18 = iVar17;
            pbVar19 = pbVar20;
            if (iVar17 < 0xd) {
              if (pbVar20 < pbVar12) {
                pbVar19 = pbVar20 + 1;
                iVar18 = iVar17 + 8;
                local_2c = local_2c |
                           (uint)*(byte *)((uint)*pbVar20 + iVar8) << ((byte)iVar17 & 0x1f);
                if (iVar18 < 0xd) {
                  if (pbVar19 < pbVar12) {
                    bVar3 = *pbVar19;
                    pbVar19 = pbVar20 + 2;
                    bVar4 = (byte)iVar18;
                    iVar18 = iVar17 + 0x10;
                    local_2c = local_2c | (uint)*(byte *)((uint)bVar3 + iVar8) << (bVar4 & 0x1f);
                  }
                  else {
                    iVar18 = 0xd;
                  }
                }
              }
              else {
                if (iVar17 == 0) goto LAB_1000f208;
                iVar18 = 0xd;
              }
            }
            uVar14 = local_2c & 0x1fff;
            local_2c = local_2c >> ((&DAT_10025109)[uVar14 * 4] & 0x1f);
            iVar1 = uVar14 * 4;
            iVar17 = iVar18 - (uint)(byte)(&DAT_10025109)[uVar14 * 4];
            switch((&DAT_10025108)[iVar1]) {
            case 8:
              goto switchD_1000ee12_caseD_8;
            default:
              FUN_1000dbc0("Fax3Decode2D");
              goto LAB_1000eea1;
            case 10:
            case 0xb:
              uStack_28 = uStack_28 + *(ushort *)(&DAT_1002510a + iVar1);
              iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002510a + iVar1);
              pbVar20 = pbVar19;
              break;
            case 0xc:
              goto switchD_1000ed15_caseD_c;
            }
          } while( true );
        }
        goto LAB_1000eea1;
      default:
        FUN_1000dbc0("Fax3Decode2D");
        goto LAB_1000eea1;
      case 9:
      case 0xb:
        uStack_28 = uStack_28 + *(ushort *)(&DAT_1002110a + iVar1);
        iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002110a + iVar1);
        break;
      case 0xc:
switchD_1000ed15_caseD_c:
        puStack_18 = puVar15;
        local_4 = 1;
        puVar15 = puStack_18;
        goto LAB_1000eea1;
      }
    } while( true );
  }
  while( true ) {
    puVar2 = puStack_18;
    bVar3 = (byte)iVar17;
    uVar11 = (ushort)iStack_1c;
    pbVar20 = pbVar19;
    puVar16 = puStack_18;
    if ((int)uVar7 <= (int)uStack_28) break;
    if (iVar17 < 7) {
      if (pbVar19 < pbVar12) {
        bVar4 = *pbVar19;
        pbVar19 = pbVar19 + 1;
        iVar17 = iVar17 + 8;
        local_2c = local_2c | (uint)*(byte *)((uint)bVar4 + iVar8) << (bVar3 & 0x1f);
      }
      else {
        if (iVar17 == 0) goto LAB_1000f113;
        iVar17 = 7;
      }
    }
    iVar18 = (local_2c & 0x7f) * 4;
    local_2c = local_2c >> ((&DAT_10020f09)[iVar18] & 0x1f);
    iVar17 = iVar17 - (uint)(byte)(&DAT_10020f09)[iVar18];
    pbVar20 = pbVar19;
    switch((&DAT_10020f08)[iVar18]) {
    case 1:
      if (puVar9 != puStack_18) {
        while (((int)uVar13 <= (int)uStack_28 && ((int)uVar13 < (int)uVar7))) {
          uVar13 = uVar13 + (uint)puVar15[1] + (uint)*puVar15;
          puVar15 = puVar15 + 2;
        }
      }
      puVar16 = puVar15 + 1;
      uVar14 = uVar13 + *puVar15;
      puVar15 = puVar15 + 2;
      iStack_1c = (iStack_1c - uStack_28) + uVar14;
      uVar13 = uVar14 + *puVar16;
      uStack_28 = uVar14;
      break;
    case 2:
      if (((int)puStack_18 - (int)puVar9 & 2U) == 0) {
        while( true ) {
          iVar18 = iVar17;
          pbVar19 = pbVar20;
          if (iVar17 < 0xc) {
            if (pbVar20 < pbVar12) {
              pbVar19 = pbVar20 + 1;
              iVar18 = iVar17 + 8;
              local_2c = local_2c | (uint)*(byte *)((uint)*pbVar20 + iVar8) << ((byte)iVar17 & 0x1f)
              ;
              if (iVar18 < 0xc) {
                if (pbVar19 < pbVar12) {
                  bVar3 = *pbVar19;
                  pbVar19 = pbVar20 + 2;
                  bVar4 = (byte)iVar18;
                  iVar18 = iVar17 + 0x10;
                  local_2c = local_2c | (uint)*(byte *)((uint)bVar3 + iVar8) << (bVar4 & 0x1f);
                }
                else {
                  iVar18 = 0xc;
                }
              }
            }
            else {
              bVar22 = iVar17 == 0;
              iVar17 = 0;
              if (bVar22) goto LAB_1000f113;
              iVar18 = 0xc;
            }
          }
          uVar14 = local_2c & 0xfff;
          iVar1 = uVar14 * 4;
          local_2c = local_2c >> ((&DAT_10021109)[uVar14 * 4] & 0x1f);
          cVar5 = (&DAT_10021108)[iVar1];
          iVar17 = iVar18 - (uint)(byte)(&DAT_10021109)[uVar14 * 4];
          pbVar20 = pbVar19;
          if (cVar5 == '\a') break;
          if ((cVar5 != '\t') && (cVar5 != '\v')) goto switchD_1000e55c_caseD_7;
          uStack_28 = uStack_28 + *(ushort *)(&DAT_1002110a + iVar1);
          iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002110a + iVar1);
        }
        *puStack_18 = *(short *)(&DAT_1002110a + iVar1) + (ushort)iStack_1c;
        iStack_1c = 0;
        puVar16 = puStack_18 + 1;
        uStack_28 = uStack_28 + *(ushort *)(&DAT_1002110a + iVar1);
        while( true ) {
          iVar18 = iVar17;
          pbVar19 = pbVar20;
          if (iVar17 < 0xd) {
            if (pbVar20 < pbVar12) {
              pbVar19 = pbVar20 + 1;
              iVar18 = iVar17 + 8;
              local_2c = local_2c | (uint)*(byte *)((uint)*pbVar20 + iVar8) << ((byte)iVar17 & 0x1f)
              ;
              if (iVar18 < 0xd) {
                if (pbVar19 < pbVar12) {
                  bVar3 = *pbVar19;
                  pbVar19 = pbVar20 + 2;
                  bVar4 = (byte)iVar18;
                  iVar18 = iVar17 + 0x10;
                  local_2c = local_2c | (uint)*(byte *)((uint)bVar3 + iVar8) << (bVar4 & 0x1f);
                }
                else {
                  iVar18 = 0xd;
                }
              }
            }
            else {
              bVar22 = iVar17 == 0;
              iVar17 = 0;
              if (bVar22) goto LAB_1000f113;
              iVar18 = 0xd;
            }
          }
          uVar14 = local_2c & 0x1fff;
          iVar1 = uVar14 * 4;
          pbVar20 = &DAT_10025108 + iVar1;
          local_2c = local_2c >> ((&DAT_10025109)[uVar14 * 4] & 0x1f);
          bVar3 = *pbVar20;
          iVar17 = iVar18 - (uint)(byte)(&DAT_10025109)[uVar14 * 4];
          if (bVar3 == 8) break;
          if ((bVar3 < 10) || (0xb < bVar3)) goto switchD_1000e55c_caseD_7;
          uStack_28 = uStack_28 + *(ushort *)(&DAT_1002510a + iVar1);
          iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002510a + iVar1);
          pbVar20 = pbVar19;
        }
      }
      else {
        while( true ) {
          iVar18 = iVar17;
          pbVar19 = pbVar20;
          if (iVar17 < 0xd) {
            if (pbVar20 < pbVar12) {
              pbVar19 = pbVar20 + 1;
              iVar18 = iVar17 + 8;
              local_2c = local_2c | (uint)*(byte *)((uint)*pbVar20 + iVar8) << ((byte)iVar17 & 0x1f)
              ;
              if (iVar18 < 0xd) {
                if (pbVar19 < pbVar12) {
                  bVar3 = *pbVar19;
                  pbVar19 = pbVar20 + 2;
                  bVar4 = (byte)iVar18;
                  iVar18 = iVar17 + 0x10;
                  local_2c = local_2c | (uint)*(byte *)((uint)bVar3 + iVar8) << (bVar4 & 0x1f);
                }
                else {
                  iVar18 = 0xd;
                }
              }
            }
            else {
              bVar22 = iVar17 == 0;
              iVar17 = 0;
              if (bVar22) goto LAB_1000f113;
              iVar18 = 0xd;
            }
          }
          uVar14 = local_2c & 0x1fff;
          iVar1 = uVar14 * 4;
          local_2c = local_2c >> ((&DAT_10025109)[uVar14 * 4] & 0x1f);
          bVar3 = (&DAT_10025108)[iVar1];
          iVar17 = iVar18 - (uint)(byte)(&DAT_10025109)[uVar14 * 4];
          pbVar20 = pbVar19;
          if (bVar3 == 8) break;
          if ((bVar3 < 10) || (0xb < bVar3)) goto switchD_1000e55c_caseD_7;
          uStack_28 = uStack_28 + *(ushort *)(&DAT_1002510a + iVar1);
          iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002510a + iVar1);
        }
        *puStack_18 = *(short *)(&DAT_1002510a + iVar1) + (ushort)iStack_1c;
        iStack_1c = 0;
        uStack_28 = uStack_28 + *(ushort *)(&DAT_1002510a + iVar1);
        while( true ) {
          iVar18 = iVar17;
          pbVar19 = pbVar20;
          puVar16 = puStack_18 + 1;
          if (iVar17 < 0xc) {
            if (pbVar20 < pbVar12) {
              pbVar19 = pbVar20 + 1;
              iVar18 = iVar17 + 8;
              local_2c = local_2c | (uint)*(byte *)((uint)*pbVar20 + iVar8) << ((byte)iVar17 & 0x1f)
              ;
              if (iVar18 < 0xc) {
                if (pbVar19 < pbVar12) {
                  bVar3 = *pbVar19;
                  pbVar19 = pbVar20 + 2;
                  bVar4 = (byte)iVar18;
                  iVar18 = iVar17 + 0x10;
                  local_2c = local_2c | (uint)*(byte *)((uint)bVar3 + iVar8) << (bVar4 & 0x1f);
                }
                else {
                  iVar18 = 0xc;
                }
              }
            }
            else {
              bVar22 = iVar17 == 0;
              iVar17 = 0;
              if (bVar22) goto LAB_1000f113;
              iVar18 = 0xc;
            }
          }
          uVar14 = local_2c & 0xfff;
          iVar1 = uVar14 * 4;
          pbVar20 = &DAT_10021108 + iVar1;
          local_2c = local_2c >> ((&DAT_10021109)[uVar14 * 4] & 0x1f);
          bVar3 = *pbVar20;
          iVar17 = iVar18 - (uint)(byte)(&DAT_10021109)[uVar14 * 4];
          if (bVar3 == 7) break;
          if ((bVar3 != 9) && (bVar3 != 0xb)) goto switchD_1000e55c_caseD_7;
          uStack_28 = uStack_28 + *(ushort *)(&DAT_1002110a + iVar1);
          iStack_1c = iStack_1c + (uint)*(ushort *)(&DAT_1002110a + iVar1);
          pbVar20 = pbVar19;
        }
      }
      puStack_18 = puStack_18 + 1;
      puVar2 = puVar2 + 2;
      *puStack_18 = *(short *)(pbVar20 + 2) + (ushort)iStack_1c;
      iStack_1c = 0;
      uStack_28 = uStack_28 + *(ushort *)(pbVar20 + 2);
      puStack_18 = puVar2;
      if (puVar9 != puVar2) {
        while (((int)uVar13 <= (int)uStack_28 && ((int)uVar13 < (int)uVar7))) {
          uVar13 = uVar13 + (uint)puVar15[1] + (uint)*puVar15;
          puVar15 = puVar15 + 2;
        }
      }
      break;
    case 3:
      uVar14 = uVar13;
      puVar16 = puVar15;
      if (puVar9 != puStack_18) {
        while (((int)uVar14 <= (int)uStack_28 && ((int)uVar14 < (int)uVar7))) {
          uVar14 = uVar14 + (uint)puVar16[1] + (uint)*puVar16;
          puVar16 = puVar16 + 2;
        }
      }
      puVar15 = puVar16 + 1;
      *puStack_18 = ((ushort)iStack_1c - (short)uStack_28) + (short)uVar14;
      iStack_1c = 0;
      uVar13 = uVar14 + *puVar16;
      uStack_28 = uVar14;
      puStack_18 = puStack_18 + 1;
      break;
    case 4:
      puVar16 = puVar15;
      if (puVar9 != puStack_18) {
        while (((int)uVar13 <= (int)uStack_28 && ((int)uVar13 < (int)uVar7))) {
          uVar13 = uVar13 + (uint)puVar16[1] + (uint)*puVar16;
          puVar16 = puVar16 + 2;
        }
      }
      sVar21 = (*(short *)(&DAT_10020f0a + iVar18) - (short)uStack_28) + (ushort)iStack_1c;
      iStack_1c = 0;
      *puStack_18 = sVar21 + (short)uVar13;
      puVar15 = puVar16 + 1;
      uStack_28 = *(ushort *)(&DAT_10020f0a + iVar18) + uVar13;
      uVar13 = uVar13 + *puVar16;
      puStack_18 = puStack_18 + 1;
      break;
    case 5:
      if (puVar9 != puStack_18) {
        while (((int)uVar13 <= (int)uStack_28 && ((int)uVar13 < (int)uVar7))) {
          uVar13 = uVar13 + (uint)puVar15[1] + (uint)*puVar15;
          puVar15 = puVar15 + 2;
        }
      }
      *puStack_18 = (((ushort)iStack_1c - *(short *)(&DAT_10020f0a + iVar18)) - (short)uStack_28) +
                    (short)uVar13;
      puVar15 = puVar15 + -1;
      iStack_1c = 0;
      uStack_28 = uVar13 - *(ushort *)(&DAT_10020f0a + iVar18);
      uVar13 = uVar13 - *puVar15;
      puStack_18 = puStack_18 + 1;
      break;
    case 6:
      *puStack_18 = local_14 - (short)uStack_28;
      FUN_1000dbf0("Fax3Decode2D");
      puStack_18 = puStack_18 + 1;
      goto LAB_1000ebbc;
    default:
      goto switchD_1000e55c_caseD_7;
    case 0xc:
      *puStack_18 = local_14 - (short)uStack_28;
      if (iVar17 < 5) {
        if (pbVar19 < pbVar12) {
          bVar3 = *pbVar19;
          pbVar19 = pbVar19 + 1;
          bVar4 = (byte)iVar17;
          iVar17 = iVar17 + 8;
          local_2c = local_2c | (uint)*(byte *)((uint)bVar3 + iVar8) << (bVar4 & 0x1f);
        }
        else {
          puVar16 = puStack_18 + 1;
          if (iVar17 == 0) goto LAB_1000f113;
          iVar17 = 5;
        }
      }
      if ((local_2c & 0x1f) != 0) {
        FUN_1000dbc0("Fax3Decode2D");
      }
      local_4 = 1;
      puStack_18 = puStack_18 + 1;
      goto LAB_1000ebbc;
    }
  }
  if (iStack_1c == 0) {
LAB_1000ebdc:
    if (uStack_28 != uVar7) {
      FUN_1000dc20("Fax3Decode2D");
      puVar15 = puStack_18;
      while (((int)uVar7 < (int)uStack_28 && (puVar9 < puVar15))) {
        puVar15 = puVar15 + -1;
        uStack_28 = uStack_28 - *puVar15;
      }
      if ((int)uVar7 <= (int)uStack_28) goto joined_r0x1000ef71;
      if ((int)uStack_28 < 0) {
        uStack_28 = 0;
      }
      puStack_18 = puVar15;
      if (((int)puVar15 - (int)puVar9 & 2U) != 0) {
        puStack_18 = puVar15 + 1;
        *puVar15 = (ushort)iStack_1c;
        iStack_1c._0_2_ = 0;
      }
      *puStack_18 = ((ushort)iStack_1c - (short)uStack_28) + local_14;
      goto LAB_1000ef92;
    }
    goto LAB_1000ef9f;
  }
  if (0 < iVar17) {
LAB_1000ead5:
    if ((local_2c & 1) == 0) {
switchD_1000e55c_caseD_7:
      puStack_18 = puVar16;
      FUN_1000dbc0("Fax3Decode2D");
    }
    else {
      local_2c = local_2c >> 1;
      iVar17 = iVar17 + -1;
      iStack_1c = 0;
      *puStack_18 = uVar11;
      puStack_18 = puStack_18 + 1;
    }
LAB_1000ebbc:
    if (iStack_1c != 0) {
      *puStack_18 = (ushort)iStack_1c;
      iStack_1c = 0;
      puStack_18 = puStack_18 + 1;
    }
    goto LAB_1000ebdc;
  }
  if (pbVar19 < pbVar12) {
    bVar4 = *pbVar19;
    pbVar19 = pbVar19 + 1;
    iVar17 = iVar17 + 8;
    local_2c = local_2c | (uint)*(byte *)((uint)bVar4 + iVar8) << (bVar3 & 0x1f);
    goto LAB_1000ead5;
  }
  if (iVar17 != 0) {
    iVar17 = 1;
    goto LAB_1000ead5;
  }
LAB_1000f113:
  puStack_18 = puVar16;
  FUN_1000dc60("Fax3Decode2D");
  if (iStack_1c != 0) {
    *puStack_18 = (ushort)iStack_1c;
    iStack_1c = 0;
    puStack_18 = puStack_18 + 1;
  }
  if (uStack_28 != uVar7) {
    FUN_1000dc20("Fax3Decode2D");
    puVar15 = puStack_18;
    while (((int)uVar7 < (int)uStack_28 && (puVar9 < puVar15))) {
      puVar15 = puVar15 + -1;
      uStack_28 = uStack_28 - *puVar15;
    }
    if ((int)uVar7 <= (int)uStack_28) goto joined_r0x1000f108;
    if ((int)uStack_28 < 0) {
      uStack_28 = 0;
    }
    puStack_18 = puVar15;
    if (((int)puVar15 - (int)puVar9 & 2U) != 0) {
      puStack_18 = puVar15 + 1;
      *puVar15 = (ushort)iStack_1c;
      iStack_1c._0_2_ = 0;
    }
    *puStack_18 = ((ushort)iStack_1c - (short)uStack_28) + local_14;
    goto LAB_1000f310;
  }
  goto LAB_1000f315;
switchD_1000ee12_caseD_8:
  *puVar15 = *(short *)(&DAT_1002510a + iVar1) + (ushort)iStack_1c;
  iStack_1c = 0;
  puStack_18 = puStack_18 + 2;
  uStack_28 = uStack_28 + *(ushort *)(&DAT_1002510a + iVar1);
  puVar15 = puStack_18;
  if ((int)uVar7 <= (int)uStack_28) goto LAB_1000eea1;
  goto LAB_1000ed2a;
LAB_1000eea1:
  puStack_18 = puVar15;
  if (iStack_1c != 0) {
    *puStack_18 = (ushort)iStack_1c;
    iStack_1c = 0;
    puStack_18 = puStack_18 + 1;
  }
  if (uStack_28 != uVar7) {
    FUN_1000dc20("Fax3Decode2D");
    puVar15 = puStack_18;
    while (((int)uVar7 < (int)uStack_28 && (puVar9 < puVar15))) {
      puVar15 = puVar15 + -1;
      uStack_28 = uStack_28 - *puVar15;
    }
    if ((int)uStack_28 < (int)uVar7) {
      if ((int)uStack_28 < 0) {
        uStack_28 = 0;
      }
      puStack_18 = puVar15;
      if (((int)puVar15 - (int)puVar9 & 2U) != 0) {
        puStack_18 = puVar15 + 1;
        *puVar15 = (ushort)iStack_1c;
        iStack_1c._0_2_ = 0;
      }
      *puStack_18 = ((ushort)iStack_1c - (short)uStack_28) + local_14;
    }
    else {
joined_r0x1000ef71:
      puStack_18 = puVar15;
      if ((int)uStack_28 <= (int)uVar7) goto LAB_1000ef9f;
      puStack_18 = puVar15 + 1;
      *puVar15 = local_14 + (ushort)iStack_1c;
      *puStack_18 = 0;
    }
LAB_1000ef92:
    iStack_1c._0_2_ = 0;
    puStack_18 = puStack_18 + 1;
  }
LAB_1000ef9f:
  (**(code **)(iVar6 + 0x40))(param_2,puVar9,puStack_18,uVar7);
  *puStack_18 = (ushort)iStack_1c;
  uVar10 = *(undefined4 *)(iVar6 + 0x4c);
  *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar6 + 0x48);
  *(undefined4 *)(iVar6 + 0x48) = uVar10;
  param_2 = param_2 + *(int *)(iVar6 + 4);
  param_3 = param_3 - *(int *)(iVar6 + 4);
  if (param_3 != 0) {
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
  }
  goto joined_r0x1000e37f;
  while( true ) {
    puStack_18 = puStack_18 + -1;
    uStack_28 = uStack_28 - *puStack_18;
    if ((int)uStack_28 <= (int)uVar7) break;
LAB_1000f085:
    if (puStack_18 <= puVar9) break;
  }
LAB_1000f0ab:
  puVar15 = puStack_18;
  if ((int)uStack_28 < (int)uVar7) {
    if ((int)uStack_28 < 0) {
      uStack_28 = 0;
    }
    if (((int)puStack_18 - (int)puVar9 & 2U) != 0) {
      *puStack_18 = 0;
      puStack_18 = puStack_18 + 1;
    }
    *puStack_18 = local_14 - (short)uStack_28;
  }
  else {
joined_r0x1000f108:
    iVar17 = 0;
joined_r0x1000f108:
    puStack_18 = puVar15;
    if ((int)uStack_28 <= (int)uVar7) goto LAB_1000f315;
    puStack_18 = puVar15 + 1;
    *puVar15 = local_14 + (ushort)iStack_1c;
    *puStack_18 = 0;
  }
LAB_1000f310:
  puStack_18 = puStack_18 + 1;
LAB_1000f315:
  (**(code **)(iVar6 + 0x40))(param_2,puVar9,puStack_18,uVar7);
  *(int *)(iVar6 + 0x38) = iVar17;
  *(uint *)(iVar6 + 0x34) = local_2c;
  *(int *)(iVar6 + 0x3c) = local_4;
  iVar6 = *(int *)(param_1 + 0x198);
  *(byte **)(param_1 + 0x198) = pbVar20;
  *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + (iVar6 - (int)pbVar20);
  return 0xffffffff;
}


