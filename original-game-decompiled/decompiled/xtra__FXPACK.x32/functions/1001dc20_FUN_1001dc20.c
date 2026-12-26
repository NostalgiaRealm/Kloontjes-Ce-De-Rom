
/* ==== FUN_1001dc20 @ 1001dc20 ==== 
 * signature: undefined __stdcall FUN_1001dc20(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, ushort * param_5)
 * body: 1001dc20-1001e531
 */

/* WARNING: Removing unreachable block (ram,0x1001e468) */
/* WARNING: Removing unreachable block (ram,0x1001e008) */
/* WARNING: Removing unreachable block (ram,0x1001e024) */
/* WARNING: Removing unreachable block (ram,0x1001e040) */
/* WARNING: Removing unreachable block (ram,0x1001e484) */
/* WARNING: Removing unreachable block (ram,0x1001e49f) */

void FUN_1001dc20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 ushort *param_5)

{
  int iVar1;
  uint3 uVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  ushort *puVar14;
  int iVar15;
  undefined8 uVar16;
  int unaff_retaddr;
  byte bVar17;
  int iVar18;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  short *psStack_3c;
  int iStack_38;
  byte *pbStack_34;
  int iStack_30;
  uint local_2c;
  int iStack_28;
  ulonglong uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  uStack_20 = (ulonglong)(uint)uStack_20;
  local_2c = 0;
  iVar6 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  pbStack_34 = (byte *)(**(code **)*param_3)(&local_2c);
  if (((((iStack_30 == 0) &&
        (puVar7 = (ushort *)(**(code **)*param_1)(&iStack_30), pbStack_34 == (byte *)0x0)) &&
       (pbStack_34 = (byte *)(**(code **)*param_2)(&pbStack_34), iStack_38 == 0)) &&
      ((psStack_3c != (short *)0x0 && (puVar7 != (ushort *)0x0)))) &&
     ((pbStack_34 != (byte *)0x0 && (iStack_10 = iVar6, 0 < iVar6)))) {
    do {
      do {
        local_2c = (uint)(*param_5 == 0);
        uVar11 = (uint)*param_5;
        psStack_3c = (short *)((int)psStack_3c + *(int *)(unaff_retaddr + 0x2c) * uVar11);
        puVar7 = (ushort *)((int)puVar7 + *(int *)(iStack_4 + 0x2c) * uVar11);
        pbStack_34 = pbStack_34 + param_1[0xb] * uVar11;
        puVar14 = param_5 + 1;
        while( true ) {
          if (*puVar14 == 0) {
            local_2c = local_2c + 1;
          }
          else {
            iStack_30 = 0;
            if (*puVar14 != 0) {
              do {
                uVar5 = *psStack_3c >> 5;
                uVar11 = CONCAT11((char)*psStack_3c << 3,(char)uVar5) & 0xff1f;
                bVar9 = (char)uVar11 << 3;
                bVar17 = (byte)(uVar11 >> 8);
                bVar3 = (char)(uVar5 >> 5) << 3;
                iVar6 = (uint)CONCAT21(CONCAT11(bVar17,bVar9),bVar3) << 8;
                bVar10 = bVar17;
                if (bVar17 <= bVar9) {
                  bVar10 = bVar9;
                }
                if (bVar10 <= bVar3) {
                  bVar10 = bVar3;
                }
                uVar11 = (uint)bVar10;
                bVar10 = bVar17;
                if (bVar9 <= bVar17) {
                  bVar10 = bVar9;
                }
                if (bVar3 <= bVar10) {
                  bVar10 = bVar3;
                }
                iVar15 = uVar11 - bVar10;
                if ((iVar15 == 0) || (uVar11 == 0)) {
                  iVar15 = 0;
                  uStack_44 = 0;
                }
                else {
                  uStack_44 = (iVar15 * 0xff) / (int)uVar11;
                  uVar12 = (uint)bVar3;
                  if (uVar12 == uVar11) {
                    iVar15 = (int)(((uint)bVar9 - (uint)bVar17) * 0x3c) / iVar15;
                  }
                  else if (bVar9 == uVar11) {
                    iVar15 = (int)((bVar17 - uVar12) * 0x3c) / iVar15 + 0x78;
                  }
                  else {
                    iVar15 = (int)((uVar12 - bVar9) * 0x3c) / iVar15 + 0xf0;
                  }
                  if (iVar15 < 0) {
                    iVar15 = iVar15 + 0x168;
                  }
                }
                iVar1 = *(int *)(iStack_8 + 4);
                iVar18 = *(int *)(iVar1 + 0x74);
                if (*(int *)(iVar1 + 0x80) == 0xf231) {
                  iVar18 = iVar15 + iVar18;
                  if (0x167 < iVar18) {
                    iVar18 = iVar18 + -0x168;
                  }
                  if (iVar18 < 0) {
                    iVar18 = iVar18 + 0x168;
                  }
                }
                uVar12 = *(uint *)(iVar1 + 0x78);
                if (*(int *)(iVar1 + 0x84) == 0xf231) {
                  uStack_44 = *(uint *)(iVar1 + 0x78) + uStack_44;
                  if (0xfe < (int)uStack_44) {
                    uStack_44 = 0xff;
                  }
                  if ((int)uStack_44 < 0) {
                    uStack_44 = 0;
                  }
                  uVar12 = uStack_44 & 0xff;
                }
                uStack_44 = uVar12;
                uStack_48 = *(uint *)(iVar1 + 0x7c);
                if (*(int *)(iVar1 + 0x88) == 0xf231) {
                  uStack_48 = uStack_48 + uVar11;
                  if (0xfe < (int)uStack_48) {
                    uStack_48 = 0xff;
                  }
                  if ((int)uStack_48 < 0) {
                    uStack_48 = 0;
                  }
                  uStack_48 = uStack_48 & 0xff;
                }
                if (uStack_44 == 0) {
                  iVar6 = (uint)CONCAT21(CONCAT11((char)uStack_48,(char)uStack_48),(char)uStack_48)
                          << 8;
                }
                else {
                  uStack_20 = FUN_100335b0(iVar18,0x3c);
                  iVar15 = (int)(uStack_20 >> 0x20);
                  cVar4 = (char)uStack_48 - (char)(uStack_48 * uStack_44 >> 8);
                  cVar8 = (char)uStack_48 -
                          (char)((int)(iVar15 * uStack_48 * uStack_44 * 0x44) >> 0x14);
                  cVar13 = (char)uStack_48 -
                           (char)((int)((0x3c - iVar15) * uStack_48 * uStack_44 * 0x44) >> 0x14);
                  if (0xfe < (int)uStack_48) {
                    uStack_48 = 0xff;
                  }
                  uStack_40 = uStack_48;
                  if ((int)uStack_48 < 0) {
                    uStack_40 = 0;
                  }
                  switch((uint)uStack_20) {
                  case 0:
                    iVar6 = CONCAT13(cVar4,CONCAT12(cVar13,(short)((uStack_40 & 0xff) << 8)));
                    break;
                  case 1:
                    iVar6 = (uint)CONCAT12(cVar4,CONCAT11((undefined1)uStack_40,cVar8)) << 8;
                    break;
                  case 2:
                    iVar6 = (uint)CONCAT12(cVar13,CONCAT11((undefined1)uStack_40,cVar4)) << 8;
                    break;
                  case 3:
                    iVar6 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar8,cVar4)) << 8;
                    break;
                  case 4:
                    iVar6 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar4,cVar13)) << 8;
                    break;
                  case 5:
                    iVar6 = CONCAT13(cVar8,CONCAT12(cVar4,(short)((uStack_40 & 0xff) << 8)));
                  }
                }
                bVar9 = (byte)((uint)iVar6 >> 8) >> 3;
                if (0x1e < bVar9) {
                  bVar9 = 0x1f;
                }
                bVar10 = (byte)((uint)iVar6 >> 0x10) >> 3;
                if (0x1e < bVar10) {
                  bVar10 = 0x1f;
                }
                bVar3 = (byte)((uint)iVar6 >> 0x1b);
                if (0x1e < bVar3) {
                  bVar3 = 0x1f;
                }
                uVar2 = CONCAT12(bVar3,CONCAT11(bVar10,bVar9));
                uVar5 = (short)*puVar7 >> 5;
                bVar10 = (byte)*puVar7;
                bVar9 = (byte)(uVar5 >> 5);
                bVar17 = (byte)uVar5 & 0x1f;
                if (param_4 == 0xff) {
                  uVar11 = (uint)*pbStack_34;
                }
                else {
                  uVar11 = (int)((uint)*pbStack_34 * param_4) >> 8;
                }
                uStack_40 = bVar9 & 0xffffff1f;
                iStack_30 = iStack_30 + 1;
                iVar6 = (uVar2 & 0xff) - uStack_40;
                uStack_40 = (uint)bVar17;
                bVar9 = (char)(iVar6 * uVar11 >> 8) + (bVar9 & 0x1f);
                *puVar7 = (ushort)(byte)((char)(((uVar2 >> 8 & 0xff) - uStack_40) * uVar11 >> 8) +
                                        bVar17) << 5 | (ushort)bVar9 << 10 |
                          (ushort)(byte)((char)(((uint)bVar3 -
                                                ((CONCAT11(bVar9,bVar10) & 0xff1f) & 0xff)) * uVar11
                                               >> 8) + (bVar10 & 0x1f));
                puVar7 = (ushort *)((int)puVar7 + *(int *)(iStack_4 + 0x2c));
                psStack_3c = (short *)((int)psStack_3c + *(int *)(unaff_retaddr + 0x2c));
                pbStack_34 = pbStack_34 + param_1[0xb];
              } while (iStack_30 < (int)(uint)*puVar14);
            }
          }
          param_5 = puVar14 + 1;
          if (0xfe < param_4) {
            if (*param_5 == 0) {
              local_2c = local_2c + 1;
            }
            else {
              iStack_30 = 0;
              if (*param_5 != 0) {
                do {
                  uVar5 = *psStack_3c >> 5;
                  uVar11 = CONCAT11((char)*psStack_3c << 3,(char)uVar5) & 0xff1f;
                  bVar9 = (char)uVar11 << 3;
                  bVar17 = (byte)(uVar11 >> 8);
                  bVar3 = (char)(uVar5 >> 5) << 3;
                  iVar6 = (uint)CONCAT21(CONCAT11(bVar17,bVar9),bVar3) << 8;
                  bVar10 = bVar17;
                  if (bVar17 <= bVar9) {
                    bVar10 = bVar9;
                  }
                  if (bVar10 <= bVar3) {
                    bVar10 = bVar3;
                  }
                  uVar11 = (uint)bVar10;
                  bVar10 = bVar17;
                  if (bVar9 <= bVar17) {
                    bVar10 = bVar9;
                  }
                  if (bVar3 <= bVar10) {
                    bVar10 = bVar3;
                  }
                  iVar15 = uVar11 - bVar10;
                  if ((iVar15 == 0) || (uVar11 == 0)) {
                    iVar15 = 0;
                    uStack_44 = 0;
                  }
                  else {
                    uStack_44 = (iVar15 * 0xff) / (int)uVar11;
                    uVar12 = (uint)bVar3;
                    if (uVar11 == uVar12) {
                      iVar15 = (int)(((uint)bVar9 - (uint)bVar17) * 0x3c) / iVar15;
                    }
                    else if (uVar11 == bVar9) {
                      iVar15 = (int)((bVar17 - uVar12) * 0x3c) / iVar15 + 0x78;
                    }
                    else {
                      iVar15 = (int)((uVar12 - bVar9) * 0x3c) / iVar15 + 0xf0;
                    }
                    if (iVar15 < 0) {
                      iVar15 = iVar15 + 0x168;
                    }
                  }
                  iVar1 = *(int *)(iStack_8 + 4);
                  iVar18 = *(int *)(iVar1 + 0x74);
                  if (*(int *)(iVar1 + 0x80) == 0xf231) {
                    iVar18 = iVar15 + iVar18;
                    if (0x167 < iVar18) {
                      iVar18 = iVar18 + -0x168;
                    }
                    if (iVar18 < 0) {
                      iVar18 = iVar18 + 0x168;
                    }
                  }
                  uVar12 = *(uint *)(iVar1 + 0x78);
                  if (*(int *)(iVar1 + 0x84) == 0xf231) {
                    uStack_44 = *(uint *)(iVar1 + 0x78) + uStack_44;
                    if (0xfe < (int)uStack_44) {
                      uStack_44 = 0xff;
                    }
                    if ((int)uStack_44 < 0) {
                      uStack_44 = 0;
                    }
                    uVar12 = uStack_44 & 0xff;
                  }
                  uStack_44 = uVar12;
                  uStack_48 = *(uint *)(iVar1 + 0x7c);
                  if (*(int *)(iVar1 + 0x88) == 0xf231) {
                    uStack_48 = uStack_48 + uVar11;
                    if (0xfe < (int)uStack_48) {
                      uStack_48 = 0xff;
                    }
                    if ((int)uStack_48 < 0) {
                      uStack_48 = 0;
                    }
                    uStack_48 = uStack_48 & 0xff;
                  }
                  if (uStack_44 == 0) {
                    iVar6 = (uint)CONCAT21((short)(CONCAT12((char)uStack_48,
                                                            CONCAT11((char)uStack_48,bVar3)) >> 8),
                                           (char)uStack_48) << 8;
                    uVar16 = uStack_18;
                  }
                  else {
                    uVar16 = FUN_100335b0(iVar18,0x3c);
                    uStack_18._4_4_ = (int)((ulonglong)uVar16 >> 0x20);
                    cVar8 = (char)uStack_48 - (char)(uStack_48 * uStack_44 >> 8);
                    cVar13 = (char)uStack_48 -
                             (char)((int)(uStack_18._4_4_ * uStack_48 * uStack_44 * 0x44) >> 0x14);
                    cVar4 = (char)uStack_48 -
                            (char)((int)((0x3c - uStack_18._4_4_) * uStack_48 * uStack_44 * 0x44) >>
                                  0x14);
                    if (0xfe < (int)uStack_48) {
                      uStack_48 = 0xff;
                    }
                    uStack_40 = uStack_48;
                    if ((int)uStack_48 < 0) {
                      uStack_40 = 0;
                    }
                    uStack_18._0_4_ = (undefined4)uVar16;
                    switch((undefined4)uStack_18) {
                    case 0:
                      iVar6 = (uint)CONCAT12(cVar8,CONCAT11(cVar4,(undefined1)uStack_40)) << 8;
                      break;
                    case 1:
                      iVar6 = (uint)CONCAT12(cVar8,CONCAT11((undefined1)uStack_40,cVar13)) << 8;
                      break;
                    case 2:
                      iVar6 = (uint)CONCAT12(cVar4,CONCAT11((undefined1)uStack_40,cVar8)) << 8;
                      break;
                    case 3:
                      iVar6 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar13,cVar8)) << 8;
                      break;
                    case 4:
                      iVar6 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar8,cVar4)) << 8;
                      break;
                    case 5:
                      iVar6 = (uint)CONCAT12(cVar13,CONCAT11(cVar8,(undefined1)uStack_40)) << 8;
                    }
                  }
                  uStack_18 = uVar16;
                  bVar9 = (byte)((uint)iVar6 >> 8) >> 3;
                  if (0x1e < bVar9) {
                    bVar9 = 0x1f;
                  }
                  bVar10 = (byte)((uint)iVar6 >> 0x10) >> 3;
                  if (0x1e < bVar10) {
                    bVar10 = 0x1f;
                  }
                  bVar3 = (byte)((uint)iVar6 >> 0x1b);
                  if (0x1e < bVar3) {
                    bVar3 = 0x1f;
                  }
                  iStack_30 = iStack_30 + 1;
                  *puVar7 = (ushort)bVar10 << 5 | (ushort)bVar9 << 10 | (ushort)bVar3;
                  puVar7 = (ushort *)((int)puVar7 + *(int *)(iStack_4 + 0x2c));
                  psStack_3c = (short *)((int)psStack_3c + *(int *)(unaff_retaddr + 0x2c));
                  pbStack_34 = pbStack_34 + param_1[0xb];
                } while (iStack_30 < (int)(uint)*param_5);
              }
            }
            param_5 = puVar14 + 2;
            goto LAB_1001e4f6;
          }
          if (iStack_28 != 0) break;
          iStack_28 = 1;
          puVar14 = param_5;
        }
        iStack_28 = 0;
LAB_1001e4f6:
      } while ((int)local_2c < 3);
      puVar7 = (ushort *)((int)puVar7 + *(int *)(iStack_4 + 0x34));
      psStack_3c = (short *)((int)psStack_3c + *(int *)(unaff_retaddr + 0x34));
      pbStack_34 = pbStack_34 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


