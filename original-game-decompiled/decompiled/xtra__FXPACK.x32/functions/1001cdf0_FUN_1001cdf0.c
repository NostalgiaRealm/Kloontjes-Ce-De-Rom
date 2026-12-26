
/* ==== FUN_1001cdf0 @ 1001cdf0 ==== 
 * signature: undefined __stdcall FUN_1001cdf0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 1001cdf0-1001d6cb
 */

/* WARNING: Removing unreachable block (ram,0x1001d604) */
/* WARNING: Removing unreachable block (ram,0x1001d1be) */
/* WARNING: Removing unreachable block (ram,0x1001d1da) */
/* WARNING: Removing unreachable block (ram,0x1001d1f6) */
/* WARNING: Removing unreachable block (ram,0x1001d620) */
/* WARNING: Removing unreachable block (ram,0x1001d63b) */

void FUN_1001cdf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 int param_5)

{
  ushort *puVar1;
  int iVar2;
  uint3 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  ushort *puVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  char cVar14;
  ushort uVar15;
  char cVar16;
  int iVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  int unaff_retaddr;
  int iVar20;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  ushort *puStack_3c;
  int iStack_38;
  byte *pbStack_34;
  int local_30;
  uint local_2c;
  int iStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_30 = param_5;
  uStack_20 = (ulonglong)(uint)uStack_20;
  local_2c = 0;
  iVar8 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  pcVar9 = (char *)(**(code **)*param_3)(&local_2c);
  if (((((local_30 == 0) &&
        (puVar10 = (ushort *)(**(code **)*param_1)(&local_30), pbStack_34 == (byte *)0x0)) &&
       (pbStack_34 = (byte *)(**(code **)*param_2)(&pbStack_34), iStack_38 == 0)) &&
      ((pcVar9 != (char *)0x0 && (puVar10 != (ushort *)0x0)))) &&
     ((pbStack_34 != (byte *)0x0 && (iStack_10 = iVar8, 0 < iVar8)))) {
    do {
      do {
        local_2c = (uint)(*puStack_3c == 0);
        uVar13 = (uint)*puStack_3c;
        pcVar9 = pcVar9 + *(int *)(unaff_retaddr + 0x2c) * uVar13;
        puVar10 = (ushort *)((int)puVar10 + *(int *)(iStack_4 + 0x2c) * uVar13);
        pbStack_34 = pbStack_34 + param_1[0xb] * uVar13;
        puStack_3c = puStack_3c + 1;
        while( true ) {
          if (*puStack_3c == 0) {
            local_2c = local_2c + 1;
          }
          else {
            local_30 = 0;
            if (*puStack_3c != 0) {
              do {
                bVar4 = pcVar9[2] << 3;
                bVar5 = pcVar9[1] << 3;
                bVar6 = *pcVar9 << 3;
                iVar8 = (uint)CONCAT12(bVar6,CONCAT11(bVar5,bVar4)) << 8;
                bVar12 = bVar6;
                if (bVar6 <= bVar5) {
                  bVar12 = bVar5;
                }
                if (bVar12 <= bVar4) {
                  bVar12 = bVar4;
                }
                uVar13 = (uint)bVar12;
                bVar12 = bVar6;
                if (bVar5 <= bVar6) {
                  bVar12 = bVar5;
                }
                if (bVar4 <= bVar12) {
                  bVar12 = bVar4;
                }
                iVar17 = uVar13 - bVar12;
                if ((iVar17 == 0) || (uVar13 == 0)) {
                  iVar17 = 0;
                  uStack_44 = 0;
                }
                else {
                  uStack_44 = (iVar17 * 0xff) / (int)uVar13;
                  uVar11 = (uint)bVar4;
                  if (uVar13 == uVar11) {
                    iVar17 = (int)(((uint)bVar5 - (uint)bVar6) * 0x3c) / iVar17;
                  }
                  else if (uVar13 == bVar5) {
                    iVar17 = (int)((bVar6 - uVar11) * 0x3c) / iVar17 + 0x78;
                  }
                  else {
                    iVar17 = (int)((uVar11 - bVar5) * 0x3c) / iVar17 + 0xf0;
                  }
                  if (iVar17 < 0) {
                    iVar17 = iVar17 + 0x168;
                  }
                }
                iVar2 = *(int *)(iStack_8 + 4);
                iVar20 = *(int *)(iVar2 + 0x74);
                if (*(int *)(iVar2 + 0x80) == 0xf231) {
                  iVar20 = iVar17 + iVar20;
                  if (0x167 < iVar20) {
                    iVar20 = iVar20 + -0x168;
                  }
                  if (iVar20 < 0) {
                    iVar20 = iVar20 + 0x168;
                  }
                }
                uVar11 = *(uint *)(iVar2 + 0x78);
                if (*(int *)(iVar2 + 0x84) == 0xf231) {
                  uStack_44 = *(uint *)(iVar2 + 0x78) + uStack_44;
                  if (0xfe < (int)uStack_44) {
                    uStack_44 = 0xff;
                  }
                  if ((int)uStack_44 < 0) {
                    uStack_44 = 0;
                  }
                  uVar11 = uStack_44 & 0xff;
                }
                uStack_44 = uVar11;
                uStack_48 = *(uint *)(iVar2 + 0x7c);
                if (*(int *)(iVar2 + 0x88) == 0xf231) {
                  uStack_48 = uStack_48 + uVar13;
                  if (0xfe < (int)uStack_48) {
                    uStack_48 = 0xff;
                  }
                  if ((int)uStack_48 < 0) {
                    uStack_48 = 0;
                  }
                  uStack_48 = uStack_48 & 0xff;
                }
                if (uStack_44 == 0) {
                  iVar8 = (uint)CONCAT21(CONCAT11((char)uStack_48,(char)uStack_48),(char)uStack_48)
                          << 8;
                  uVar18 = uStack_20;
                }
                else {
                  uVar18 = FUN_100335b0(iVar20,0x3c);
                  uStack_20._4_4_ = (int)(uVar18 >> 0x20);
                  cVar7 = (char)uStack_48 - (char)(uStack_48 * uStack_44 >> 8);
                  cVar14 = (char)uStack_48 -
                           (char)((int)(uStack_48 * uStack_44 * uStack_20._4_4_ * 0x44) >> 0x14);
                  cVar16 = (char)uStack_48 -
                           (char)((int)((0x3c - uStack_20._4_4_) * uStack_48 * uStack_44 * 0x44) >>
                                 0x14);
                  if (0xfe < (int)uStack_48) {
                    uStack_48 = 0xff;
                  }
                  uStack_40 = uStack_48;
                  if ((int)uStack_48 < 0) {
                    uStack_40 = 0;
                  }
                  uStack_20._0_4_ = (uint)uVar18;
                  switch((uint)uStack_20) {
                  case 0:
                    iVar8 = CONCAT13(cVar7,CONCAT12(cVar16,(short)((uStack_40 & 0xff) << 8)));
                    break;
                  case 1:
                    iVar8 = (uint)CONCAT12(cVar7,CONCAT11((undefined1)uStack_40,cVar14)) << 8;
                    break;
                  case 2:
                    iVar8 = (uint)CONCAT12(cVar16,CONCAT11((undefined1)uStack_40,cVar7)) << 8;
                    break;
                  case 3:
                    iVar8 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar14,cVar7)) << 8;
                    break;
                  case 4:
                    iVar8 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar7,cVar16)) << 8;
                    break;
                  case 5:
                    iVar8 = CONCAT13(cVar14,CONCAT12(cVar7,(short)((uStack_40 & 0xff) << 8)));
                  }
                }
                uStack_20 = uVar18;
                bVar12 = (byte)((uint)iVar8 >> 8) >> 3;
                if (0x1e < bVar12) {
                  bVar12 = 0x1f;
                }
                bVar4 = (byte)((uint)iVar8 >> 0x10) >> 3;
                if (0x1e < bVar4) {
                  bVar4 = 0x1f;
                }
                bVar5 = (byte)((uint)iVar8 >> 0x1b);
                if (0x1e < bVar5) {
                  bVar5 = 0x1f;
                }
                uVar3 = CONCAT12(bVar5,CONCAT11(bVar4,bVar12));
                uVar15 = (short)*puVar10 >> 5;
                bVar4 = (byte)*puVar10;
                bVar12 = (byte)(uVar15 >> 5);
                bVar6 = (byte)uVar15 & 0x1f;
                if (param_4 == 0xff) {
                  uVar13 = (uint)*pbStack_34;
                }
                else {
                  uVar13 = (int)((uint)*pbStack_34 * param_4) >> 8;
                }
                uStack_40 = bVar12 & 0xffffff1f;
                local_30 = local_30 + 1;
                iVar8 = (uVar3 & 0xff) - uStack_40;
                uStack_40 = (uint)bVar6;
                bVar12 = (char)(iVar8 * uVar13 >> 8) + (bVar12 & 0x1f);
                *puVar10 = (ushort)(byte)((char)(((uVar3 >> 8 & 0xff) - uStack_40) * uVar13 >> 8) +
                                         bVar6) << 5 | (ushort)bVar12 << 10 |
                           (ushort)(byte)((char)(((uint)bVar5 -
                                                 ((CONCAT11(bVar12,bVar4) & 0xff1f) & 0xff)) *
                                                 uVar13 >> 8) + (bVar4 & 0x1f));
                pcVar9 = pcVar9 + *(int *)(unaff_retaddr + 0x2c);
                puVar10 = (ushort *)((int)puVar10 + *(int *)(iStack_4 + 0x2c));
                pbStack_34 = pbStack_34 + param_1[0xb];
              } while (local_30 < (int)(uint)*puStack_3c);
            }
          }
          puVar1 = puStack_3c + 1;
          if (0xfe < param_4) {
            if (*puVar1 == 0) {
              local_2c = local_2c + 1;
            }
            else {
              local_30 = 0;
              if (*puVar1 != 0) {
                do {
                  bVar4 = pcVar9[2] << 3;
                  bVar5 = pcVar9[1] << 3;
                  bVar6 = *pcVar9 << 3;
                  iVar8 = (uint)CONCAT12(bVar6,CONCAT11(bVar5,bVar4)) << 8;
                  bVar12 = bVar6;
                  if (bVar6 <= bVar5) {
                    bVar12 = bVar5;
                  }
                  if (bVar12 <= bVar4) {
                    bVar12 = bVar4;
                  }
                  uVar13 = (uint)bVar12;
                  bVar12 = bVar6;
                  if (bVar5 <= bVar6) {
                    bVar12 = bVar5;
                  }
                  if (bVar4 <= bVar12) {
                    bVar12 = bVar4;
                  }
                  iVar17 = uVar13 - bVar12;
                  if ((iVar17 == 0) || (uVar13 == 0)) {
                    iVar17 = 0;
                    uStack_44 = 0;
                  }
                  else {
                    uStack_44 = (iVar17 * 0xff) / (int)uVar13;
                    uVar11 = (uint)bVar4;
                    if (uVar11 == uVar13) {
                      iVar17 = (int)(((uint)bVar5 - (uint)bVar6) * 0x3c) / iVar17;
                    }
                    else if (bVar5 == uVar13) {
                      iVar17 = (int)((bVar6 - uVar11) * 0x3c) / iVar17 + 0x78;
                    }
                    else {
                      iVar17 = (int)((uVar11 - bVar5) * 0x3c) / iVar17 + 0xf0;
                    }
                    if (iVar17 < 0) {
                      iVar17 = iVar17 + 0x168;
                    }
                  }
                  iVar2 = *(int *)(iStack_8 + 4);
                  iVar20 = *(int *)(iVar2 + 0x74);
                  if (*(int *)(iVar2 + 0x80) == 0xf231) {
                    iVar20 = iVar17 + iVar20;
                    if (0x167 < iVar20) {
                      iVar20 = iVar20 + -0x168;
                    }
                    if (iVar20 < 0) {
                      iVar20 = iVar20 + 0x168;
                    }
                  }
                  uVar11 = *(uint *)(iVar2 + 0x78);
                  if (*(int *)(iVar2 + 0x84) == 0xf231) {
                    uStack_44 = *(uint *)(iVar2 + 0x78) + uStack_44;
                    if (0xfe < (int)uStack_44) {
                      uStack_44 = 0xff;
                    }
                    if ((int)uStack_44 < 0) {
                      uStack_44 = 0;
                    }
                    uVar11 = uStack_44 & 0xff;
                  }
                  uStack_44 = uVar11;
                  uStack_48 = *(uint *)(iVar2 + 0x7c);
                  if (*(int *)(iVar2 + 0x88) == 0xf231) {
                    uStack_48 = uStack_48 + uVar13;
                    if (0xfe < (int)uStack_48) {
                      uStack_48 = 0xff;
                    }
                    if ((int)uStack_48 < 0) {
                      uStack_48 = 0;
                    }
                    uStack_48 = uStack_48 & 0xff;
                  }
                  if (uStack_44 == 0) {
                    iVar8 = (uint)CONCAT21((short)(CONCAT12((char)uStack_48,
                                                            CONCAT11((char)uStack_48,bVar4)) >> 8),
                                           (char)uStack_48) << 8;
                    uVar19 = uStack_18;
                  }
                  else {
                    uVar19 = FUN_100335b0(iVar20,0x3c);
                    cVar7 = (char)uStack_48 - (char)(uStack_48 * uStack_44 >> 8);
                    uStack_18._4_4_ = (int)((ulonglong)uVar19 >> 0x20);
                    cVar14 = (char)uStack_48 -
                             (char)((int)(uStack_18._4_4_ * uStack_48 * uStack_44 * 0x44) >> 0x14);
                    cVar16 = (char)uStack_48 -
                             (char)((int)((0x3c - uStack_18._4_4_) * uStack_48 * uStack_44 * 0x44)
                                   >> 0x14);
                    if (0xfe < (int)uStack_48) {
                      uStack_48 = 0xff;
                    }
                    uStack_40 = uStack_48;
                    if ((int)uStack_48 < 0) {
                      uStack_40 = 0;
                    }
                    uStack_18._0_4_ = (undefined4)uVar19;
                    switch((undefined4)uStack_18) {
                    case 0:
                      iVar8 = (uint)CONCAT12(cVar7,CONCAT11(cVar16,(undefined1)uStack_40)) << 8;
                      break;
                    case 1:
                      iVar8 = (uint)CONCAT12(cVar7,CONCAT11((undefined1)uStack_40,cVar14)) << 8;
                      break;
                    case 2:
                      iVar8 = (uint)CONCAT12(cVar16,CONCAT11((undefined1)uStack_40,cVar7)) << 8;
                      break;
                    case 3:
                      iVar8 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar14,cVar7)) << 8;
                      break;
                    case 4:
                      iVar8 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar7,cVar16)) << 8;
                      break;
                    case 5:
                      iVar8 = (uint)CONCAT12(cVar14,CONCAT11(cVar7,(undefined1)uStack_40)) << 8;
                    }
                  }
                  uStack_18 = uVar19;
                  bVar12 = (byte)((uint)iVar8 >> 8) >> 3;
                  if (0x1e < bVar12) {
                    bVar12 = 0x1f;
                  }
                  bVar4 = (byte)((uint)iVar8 >> 0x10) >> 3;
                  if (0x1e < bVar4) {
                    bVar4 = 0x1f;
                  }
                  bVar5 = (byte)((uint)iVar8 >> 0x1b);
                  if (0x1e < bVar5) {
                    bVar5 = 0x1f;
                  }
                  local_30 = local_30 + 1;
                  *puVar10 = (ushort)bVar4 << 5 | (ushort)bVar12 << 10 | (ushort)bVar5;
                  puVar10 = (ushort *)((int)puVar10 + *(int *)(iStack_4 + 0x2c));
                  pcVar9 = pcVar9 + *(int *)(unaff_retaddr + 0x2c);
                  pbStack_34 = pbStack_34 + param_1[0xb];
                } while (local_30 < (int)(uint)*puVar1);
              }
            }
            puStack_3c = puStack_3c + 2;
            goto LAB_1001d694;
          }
          puStack_3c = puVar1;
          if (iStack_28 != 0) break;
          iStack_28 = 1;
        }
        iStack_28 = 0;
LAB_1001d694:
      } while ((int)local_2c < 3);
      pcVar9 = pcVar9 + *(int *)(unaff_retaddr + 0x34);
      puVar10 = (ushort *)((int)puVar10 + *(int *)(iStack_4 + 0x34));
      pbStack_34 = pbStack_34 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


