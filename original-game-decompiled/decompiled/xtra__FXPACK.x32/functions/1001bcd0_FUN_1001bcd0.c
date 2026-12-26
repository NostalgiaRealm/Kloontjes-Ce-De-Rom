
/* ==== FUN_1001bcd0 @ 1001bcd0 ==== 
 * signature: undefined __stdcall FUN_1001bcd0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 1001bcd0-1001c4c6
 */

void FUN_1001bcd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 int param_5)

{
  ushort *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  char cVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  int unaff_retaddr;
  int iVar19;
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
  iVar7 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  pbVar8 = (byte *)(**(code **)*param_3)(&local_2c);
  if (((((local_30 == 0) &&
        (pcVar9 = (char *)(**(code **)*param_1)(&local_30), pbStack_34 == (byte *)0x0)) &&
       (pbStack_34 = (byte *)(**(code **)*param_2)(&pbStack_34), iStack_38 == 0)) &&
      ((pbVar8 != (byte *)0x0 && (pcVar9 != (char *)0x0)))) &&
     ((pbStack_34 != (byte *)0x0 && (iStack_10 = iVar7, 0 < iVar7)))) {
    do {
      do {
        local_2c = (uint)(*puStack_3c == 0);
        uVar12 = (uint)*puStack_3c;
        pbVar8 = pbVar8 + *(int *)(unaff_retaddr + 0x2c) * uVar12;
        pcVar9 = pcVar9 + *(int *)(iStack_4 + 0x2c) * uVar12;
        pbStack_34 = pbStack_34 + param_1[0xb] * uVar12;
        puStack_3c = puStack_3c + 1;
        while( true ) {
          if (*puStack_3c == 0) {
            local_2c = local_2c + 1;
          }
          else {
            local_30 = 0;
            if (*puStack_3c != 0) {
              do {
                bVar2 = pbVar8[2];
                bVar3 = pbVar8[1];
                bVar4 = *pbVar8;
                uVar12 = (uint)CONCAT12(bVar4,CONCAT11(bVar3,bVar2)) << 8;
                bVar6 = bVar4;
                if (bVar4 <= bVar3) {
                  bVar6 = bVar3;
                }
                if (bVar6 <= bVar2) {
                  bVar6 = bVar2;
                }
                uVar10 = (uint)bVar6;
                bVar6 = bVar4;
                if (bVar3 <= bVar4) {
                  bVar6 = bVar3;
                }
                if (bVar2 <= bVar6) {
                  bVar6 = bVar2;
                }
                iVar7 = uVar10 - bVar6;
                if ((iVar7 == 0) || (uVar10 == 0)) {
                  iVar7 = 0;
                  uStack_44 = 0;
                }
                else {
                  uStack_44 = (iVar7 * 0xff) / (int)uVar10;
                  uVar14 = (uint)bVar2;
                  if (uVar10 == uVar14) {
                    iVar7 = (int)(((uint)bVar3 - (uint)bVar4) * 0x3c) / iVar7;
                  }
                  else if (uVar10 == bVar3) {
                    iVar7 = (int)((bVar4 - uVar14) * 0x3c) / iVar7 + 0x78;
                  }
                  else {
                    iVar7 = (int)((uVar14 - bVar3) * 0x3c) / iVar7 + 0xf0;
                  }
                  if (iVar7 < 0) {
                    iVar7 = iVar7 + 0x168;
                  }
                }
                iVar19 = *(int *)(iStack_8 + 4);
                iVar16 = *(int *)(iVar19 + 0x74);
                if (*(int *)(iVar19 + 0x80) == 0xf231) {
                  iVar16 = iVar7 + iVar16;
                  if (0x167 < iVar16) {
                    iVar16 = iVar16 + -0x168;
                  }
                  if (iVar16 < 0) {
                    iVar16 = iVar16 + 0x168;
                  }
                }
                uVar14 = *(uint *)(iVar19 + 0x78);
                if (*(int *)(iVar19 + 0x84) == 0xf231) {
                  uStack_44 = *(uint *)(iVar19 + 0x78) + uStack_44;
                  if (0xfe < (int)uStack_44) {
                    uStack_44 = 0xff;
                  }
                  if ((int)uStack_44 < 0) {
                    uStack_44 = 0;
                  }
                  uVar14 = uStack_44 & 0xff;
                }
                uStack_44 = uVar14;
                uStack_48 = *(uint *)(iVar19 + 0x7c);
                if (*(int *)(iVar19 + 0x88) == 0xf231) {
                  uStack_48 = uStack_48 + uVar10;
                  if (0xfe < (int)uStack_48) {
                    uStack_48 = 0xff;
                  }
                  if ((int)uStack_48 < 0) {
                    uStack_48 = 0;
                  }
                  uStack_48 = uStack_48 & 0xff;
                }
                if (uStack_44 == 0) {
                  uVar12 = (uint)CONCAT21(CONCAT11((char)uStack_48,(char)uStack_48),(char)uStack_48)
                           << 8;
                  uVar17 = uStack_20;
                }
                else {
                  uVar17 = FUN_100335b0(iVar16,0x3c);
                  uStack_20._4_4_ = (int)(uVar17 >> 0x20);
                  cVar11 = (char)uStack_48 - (char)(uStack_48 * uStack_44 >> 8);
                  cVar13 = (char)uStack_48 -
                           (char)((int)(uStack_20._4_4_ * uStack_48 * uStack_44 * 0x44) >> 0x14);
                  cVar15 = (char)uStack_48 -
                           (char)((int)((0x3c - uStack_20._4_4_) * uStack_48 * uStack_44 * 0x44) >>
                                 0x14);
                  if (0xfe < (int)uStack_48) {
                    uStack_48 = 0xff;
                  }
                  uStack_40 = uStack_48;
                  if ((int)uStack_48 < 0) {
                    uStack_40 = 0;
                  }
                  uStack_20._0_4_ = (uint)uVar17;
                  switch((uint)uStack_20) {
                  case 0:
                    uVar12 = CONCAT13(cVar11,CONCAT12(cVar15,(short)((uStack_40 & 0xff) << 8)));
                    break;
                  case 1:
                    uVar12 = (uint)CONCAT12(cVar11,CONCAT11((undefined1)uStack_40,cVar13)) << 8;
                    break;
                  case 2:
                    uVar12 = (uint)CONCAT12(cVar15,CONCAT11((undefined1)uStack_40,cVar11)) << 8;
                    break;
                  case 3:
                    uVar12 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar13,cVar11)) << 8;
                    break;
                  case 4:
                    uVar12 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar11,cVar15)) << 8;
                    break;
                  case 5:
                    uVar12 = CONCAT13(cVar13,CONCAT12(cVar11,(short)((uStack_40 & 0xff) << 8)));
                  }
                }
                uStack_20 = uVar17;
                if (param_4 == 0xff) {
                  uVar10 = (uint)*pbStack_34;
                }
                else {
                  uVar10 = (int)((uint)*pbStack_34 * param_4) >> 8;
                }
                uStack_40 = (uint)(byte)pcVar9[2];
                local_30 = local_30 + 1;
                iVar7 = (uVar12 >> 8 & 0xff) - uStack_40;
                uStack_40 = (uint)(byte)pcVar9[1];
                cVar11 = (char)(iVar7 * uVar10 >> 8) + pcVar9[2];
                pcVar9[2] = cVar11;
                pcVar9[1] = (char)(((uVar12 >> 0x10 & 0xff) - uStack_40) * uVar10 >> 8) + pcVar9[1];
                *pcVar9 = (char)(((uVar12 >> 0x18) - (CONCAT11(cVar11,*pcVar9) & 0xff)) * uVar10 >>
                                8) + *pcVar9;
                pbVar8 = pbVar8 + *(int *)(unaff_retaddr + 0x2c);
                pcVar9 = pcVar9 + *(int *)(iStack_4 + 0x2c);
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
                  bVar2 = pbVar8[2];
                  bVar3 = pbVar8[1];
                  bVar4 = *pbVar8;
                  iVar7 = (uint)CONCAT12(bVar4,CONCAT11(bVar3,bVar2)) << 8;
                  bVar6 = bVar4;
                  if (bVar4 <= bVar3) {
                    bVar6 = bVar3;
                  }
                  if (bVar6 <= bVar2) {
                    bVar6 = bVar2;
                  }
                  uVar12 = (uint)bVar6;
                  bVar6 = bVar4;
                  if (bVar3 <= bVar4) {
                    bVar6 = bVar3;
                  }
                  if (bVar2 <= bVar6) {
                    bVar6 = bVar2;
                  }
                  iVar16 = uVar12 - bVar6;
                  if ((iVar16 == 0) || (uVar12 == 0)) {
                    iVar16 = 0;
                    uStack_44 = 0;
                  }
                  else {
                    uStack_44 = (iVar16 * 0xff) / (int)uVar12;
                    uVar10 = (uint)bVar2;
                    if (uVar12 == uVar10) {
                      iVar16 = (int)(((uint)bVar3 - (uint)bVar4) * 0x3c) / iVar16;
                    }
                    else if (uVar12 == bVar3) {
                      iVar16 = (int)((bVar4 - uVar10) * 0x3c) / iVar16 + 0x78;
                    }
                    else {
                      iVar16 = (int)((uVar10 - bVar3) * 0x3c) / iVar16 + 0xf0;
                    }
                    if (iVar16 < 0) {
                      iVar16 = iVar16 + 0x168;
                    }
                  }
                  iVar5 = *(int *)(iStack_8 + 4);
                  iVar19 = *(int *)(iVar5 + 0x74);
                  if (*(int *)(iVar5 + 0x80) == 0xf231) {
                    iVar19 = iVar16 + iVar19;
                    if (0x167 < iVar19) {
                      iVar19 = iVar19 + -0x168;
                    }
                    if (iVar19 < 0) {
                      iVar19 = iVar19 + 0x168;
                    }
                  }
                  uVar10 = *(uint *)(iVar5 + 0x78);
                  if (*(int *)(iVar5 + 0x84) == 0xf231) {
                    uStack_44 = *(uint *)(iVar5 + 0x78) + uStack_44;
                    if (0xfe < (int)uStack_44) {
                      uStack_44 = 0xff;
                    }
                    if ((int)uStack_44 < 0) {
                      uStack_44 = 0;
                    }
                    uVar10 = uStack_44 & 0xff;
                  }
                  uStack_44 = uVar10;
                  uStack_48 = *(uint *)(iVar5 + 0x7c);
                  if (*(int *)(iVar5 + 0x88) == 0xf231) {
                    uStack_48 = uStack_48 + uVar12;
                    if (0xfe < (int)uStack_48) {
                      uStack_48 = 0xff;
                    }
                    if ((int)uStack_48 < 0) {
                      uStack_48 = 0;
                    }
                    uStack_48 = uStack_48 & 0xff;
                  }
                  if (uStack_44 == 0) {
                    iVar7 = (uint)CONCAT21((short)(CONCAT12((char)uStack_48,
                                                            CONCAT11((char)uStack_48,bVar2)) >> 8),
                                           (char)uStack_48) << 8;
                    uVar18 = uStack_18;
                  }
                  else {
                    uVar18 = FUN_100335b0(iVar19,0x3c);
                    cVar11 = (char)uStack_48 - (char)(uStack_48 * uStack_44 >> 8);
                    uStack_18._4_4_ = (int)((ulonglong)uVar18 >> 0x20);
                    cVar13 = (char)uStack_48 -
                             (char)((int)(uStack_18._4_4_ * uStack_48 * uStack_44 * 0x44) >> 0x14);
                    cVar15 = (char)uStack_48 -
                             (char)((int)((0x3c - uStack_18._4_4_) * uStack_48 * uStack_44 * 0x44)
                                   >> 0x14);
                    if (0xfe < (int)uStack_48) {
                      uStack_48 = 0xff;
                    }
                    uStack_40 = uStack_48;
                    if ((int)uStack_48 < 0) {
                      uStack_40 = 0;
                    }
                    uStack_18._0_4_ = (undefined4)uVar18;
                    switch((undefined4)uStack_18) {
                    case 0:
                      iVar7 = (uint)CONCAT12(cVar11,CONCAT11(cVar15,(undefined1)uStack_40)) << 8;
                      break;
                    case 1:
                      iVar7 = (uint)CONCAT12(cVar11,CONCAT11((undefined1)uStack_40,cVar13)) << 8;
                      break;
                    case 2:
                      iVar7 = (uint)CONCAT12(cVar15,CONCAT11((undefined1)uStack_40,cVar11)) << 8;
                      break;
                    case 3:
                      iVar7 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar13,cVar11)) << 8;
                      break;
                    case 4:
                      iVar7 = (uint)CONCAT12((undefined1)uStack_40,CONCAT11(cVar11,cVar15)) << 8;
                      break;
                    case 5:
                      iVar7 = (uint)CONCAT12(cVar13,CONCAT11(cVar11,(undefined1)uStack_40)) << 8;
                    }
                  }
                  uStack_18 = uVar18;
                  pcVar9[2] = (char)((uint)iVar7 >> 8);
                  pcVar9[1] = (char)((uint)iVar7 >> 0x10);
                  *pcVar9 = (char)((uint)iVar7 >> 0x18);
                  pbVar8 = pbVar8 + *(int *)(unaff_retaddr + 0x2c);
                  pcVar9 = pcVar9 + *(int *)(iStack_4 + 0x2c);
                  local_30 = local_30 + 1;
                  pbStack_34 = pbStack_34 + param_1[0xb];
                } while (local_30 < (int)(uint)*puVar1);
              }
            }
            puStack_3c = puStack_3c + 2;
            goto LAB_1001c48f;
          }
          puStack_3c = puVar1;
          if (iStack_28 != 0) break;
          iStack_28 = 1;
        }
        iStack_28 = 0;
LAB_1001c48f:
      } while ((int)local_2c < 3);
      pbVar8 = pbVar8 + *(int *)(unaff_retaddr + 0x34);
      pcVar9 = pcVar9 + *(int *)(iStack_4 + 0x34);
      pbStack_34 = pbStack_34 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


