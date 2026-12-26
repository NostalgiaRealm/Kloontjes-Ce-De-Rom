
/* ==== FUN_1001ee50 @ 1001ee50 ==== 
 * signature: undefined __stdcall FUN_1001ee50(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, byte * param_5)
 * body: 1001ee50-1001f64d
 */

void FUN_1001ee50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 byte *param_5)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  ulonglong uVar11;
  undefined8 uVar12;
  int unaff_retaddr;
  byte bStack_50;
  byte bStack_4f;
  byte bStack_4e;
  byte bStack_4d;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  char cStack_49;
  uint uStack_48;
  uint uStack_44;
  ushort *puStack_40;
  uint uStack_3c;
  int iStack_38;
  byte *local_34;
  int iStack_30;
  uint local_2c;
  int iStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  local_34 = param_5;
  uStack_4c = (undefined1)unaff_EBX;
  uStack_4b = (undefined1)((uint)unaff_EBX >> 8);
  uStack_4a = (undefined1)((uint)unaff_EBX >> 0x10);
  cStack_49 = (char)((uint)unaff_EBX >> 0x18);
  uStack_20 = (ulonglong)(uint)uStack_20;
  local_2c = 0;
  bStack_50 = (byte)unaff_ESI;
  bStack_4f = (byte)((uint)unaff_ESI >> 8);
  bStack_4e = (byte)((uint)unaff_ESI >> 0x10);
  bStack_4d = (byte)((uint)unaff_ESI >> 0x18);
  iVar4 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  pbVar5 = (byte *)(**(code **)*param_3)(&local_2c);
  if (((((iStack_30 == 0) &&
        (pbVar6 = (byte *)(**(code **)*param_1)(&iStack_30), local_34 == (byte *)0x0)) &&
       (local_34 = (byte *)(**(code **)*param_2)(&local_34), iStack_38 == 0)) &&
      ((pbVar5 != (byte *)0x0 && (pbVar6 != (byte *)0x0)))) &&
     ((local_34 != (byte *)0x0 && (iStack_10 = iVar4, 0 < iVar4)))) {
    do {
      do {
        local_2c = (uint)(*puStack_40 == 0);
        uVar8 = (uint)*puStack_40;
        pbVar5 = pbVar5 + *(int *)(unaff_retaddr + 0x2c) * uVar8;
        pbVar6 = pbVar6 + *(int *)(iStack_4 + 0x2c) * uVar8;
        puStack_40 = puStack_40 + 1;
        local_34 = local_34 + param_1[0xb] * uVar8;
        while( true ) {
          if (*puStack_40 == 0) {
            local_2c = local_2c + 1;
          }
          else {
            iStack_30 = 0;
            if (*puStack_40 != 0) {
              do {
                bStack_4f = pbVar5[2];
                bStack_4e = pbVar5[1];
                bStack_4d = *pbVar5;
                bVar3 = bStack_4d;
                if (bStack_4d <= bStack_4e) {
                  bVar3 = bStack_4e;
                }
                if (bVar3 <= bStack_4f) {
                  bVar3 = bStack_4f;
                }
                uVar8 = (uint)bVar3;
                bVar3 = bStack_4d;
                if (bStack_4e <= bStack_4d) {
                  bVar3 = bStack_4e;
                }
                if (bStack_4f <= bVar3) {
                  bVar3 = bStack_4f;
                }
                iVar4 = uVar8 - bVar3;
                if ((iVar4 == 0) || (uVar8 == 0)) {
                  uStack_4c = 0;
                  uStack_4b = 0;
                  uStack_4a = 0;
                  cStack_49 = 0;
                  uStack_44 = 0;
                }
                else {
                  uStack_44 = (iVar4 * 0xff) / (int)uVar8;
                  uVar7 = (uint)bStack_4f;
                  if (uVar8 == uVar7) {
                    iVar4 = (int)(((uint)bStack_4e - (uint)bStack_4d) * 0x3c) / iVar4;
                  }
                  else if (uVar8 == bStack_4e) {
                    iVar4 = (int)((bStack_4d - uVar7) * 0x3c) / iVar4 + 0x78;
                  }
                  else {
                    iVar4 = (int)((uVar7 - bStack_4e) * 0x3c) / iVar4 + 0xf0;
                  }
                  uStack_4c = (undefined1)iVar4;
                  uStack_4b = (undefined1)((uint)iVar4 >> 8);
                  uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                  cStack_49 = (char)((uint)iVar4 >> 0x18);
                  if (iVar4 < 0) {
                    iVar4 = iVar4 + 0x168;
                    uStack_4c = (undefined1)iVar4;
                    uStack_4b = (undefined1)((uint)iVar4 >> 8);
                    uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                    cStack_49 = (char)((uint)iVar4 >> 0x18);
                  }
                }
                iVar1 = *(int *)(iStack_8 + 4);
                iVar4 = *(int *)(iVar1 + 0x74);
                if (*(int *)(iVar1 + 0x80) == 0xf231) {
                  iVar4 = CONCAT13(cStack_49,CONCAT12(uStack_4a,CONCAT11(uStack_4b,uStack_4c))) +
                          iVar4;
                  uStack_4c = (undefined1)iVar4;
                  uStack_4b = (undefined1)((uint)iVar4 >> 8);
                  uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                  cStack_49 = (char)((uint)iVar4 >> 0x18);
                  if (0x167 < iVar4) {
                    iVar4 = iVar4 + -0x168;
                    uStack_4c = (undefined1)iVar4;
                    uStack_4b = (undefined1)((uint)iVar4 >> 8);
                    uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                    cStack_49 = (char)((uint)iVar4 >> 0x18);
                  }
                  if (cStack_49 < '\0') {
                    iVar4 = CONCAT13(cStack_49,CONCAT12(uStack_4a,CONCAT11(uStack_4b,uStack_4c))) +
                            0x168;
                    uStack_4c = (undefined1)iVar4;
                    uStack_4b = (undefined1)((uint)iVar4 >> 8);
                    uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                    cStack_49 = (char)((uint)iVar4 >> 0x18);
                  }
                }
                else {
                  uStack_4c = (undefined1)iVar4;
                  uStack_4b = (undefined1)((uint)iVar4 >> 8);
                  uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                  cStack_49 = (char)((uint)iVar4 >> 0x18);
                }
                uVar7 = *(uint *)(iVar1 + 0x78);
                if (*(int *)(iVar1 + 0x84) == 0xf231) {
                  uStack_44 = *(uint *)(iVar1 + 0x78) + uStack_44;
                  if (0xfe < (int)uStack_44) {
                    uStack_44 = 0xff;
                  }
                  if ((int)uStack_44 < 0) {
                    uStack_44 = 0;
                  }
                  uVar7 = uStack_44 & 0xff;
                }
                uStack_44 = uVar7;
                uStack_48 = *(uint *)(iVar1 + 0x7c);
                if (*(int *)(iVar1 + 0x88) == 0xf231) {
                  uStack_48 = uStack_48 + uVar8;
                  if (0xfe < (int)uStack_48) {
                    uStack_48 = 0xff;
                  }
                  if ((int)uStack_48 < 0) {
                    uStack_48 = 0;
                  }
                  uStack_48 = uStack_48 & 0xff;
                }
                if (uStack_44 == 0) {
                  bStack_4d = (byte)uStack_48;
                  bStack_4e = (byte)uStack_48;
                  bStack_4f = (byte)uStack_48;
                  uVar11 = uStack_20;
                }
                else {
                  uVar11 = FUN_100335b0(CONCAT13(cStack_49,
                                                 CONCAT12(uStack_4a,CONCAT11(uStack_4b,uStack_4c))),
                                        0x3c);
                  uStack_20._4_4_ = (int)(uVar11 >> 0x20);
                  cVar2 = (char)uStack_48;
                  bVar3 = cVar2 - (char)(uStack_48 * uStack_44 >> 8);
                  bVar9 = cVar2 - (char)((int)(uStack_20._4_4_ * uStack_48 * uStack_44 * 0x44) >>
                                        0x14);
                  bVar10 = cVar2 - (char)((int)((0x3c - uStack_20._4_4_) * uStack_48 * uStack_44 *
                                               0x44) >> 0x14);
                  uStack_3c = uStack_48;
                  if (0xfe < (int)uStack_48) {
                    uStack_3c = 0xff;
                  }
                  if ((int)uStack_3c < 0) {
                    uStack_3c = 0;
                  }
                  uStack_20._0_4_ = (uint)uVar11;
                  switch((uint)uStack_20) {
                  case 0:
                    bStack_4f = (byte)uStack_3c;
                    bStack_4e = bVar10;
                    bStack_4d = bVar3;
                    break;
                  case 1:
                    bStack_4e = (byte)uStack_3c;
                    bStack_4f = bVar9;
                    bStack_4d = bVar3;
                    break;
                  case 2:
                    bStack_4e = (byte)uStack_3c;
                    bStack_4f = bVar3;
                    bStack_4d = bVar10;
                    break;
                  case 3:
                    bStack_4d = (byte)uStack_3c;
                    bStack_4f = bVar3;
                    bStack_4e = bVar9;
                    break;
                  case 4:
                    bStack_4d = (byte)uStack_3c;
                    bStack_4f = bVar10;
                    bStack_4e = bVar3;
                    break;
                  case 5:
                    bStack_4f = (byte)uStack_3c;
                    bStack_4e = bVar3;
                    bStack_4d = bVar9;
                  }
                }
                uStack_20 = uVar11;
                FUN_10032020(param_3,*pbVar6,&stack0xffffffae,&stack0xffffffaf,&bStack_50);
                if (param_4 == 0xff) {
                  uVar8 = (uint)*local_34;
                }
                else {
                  uVar8 = (int)((uint)*local_34 * param_4) >> 8;
                }
                bVar3 = (byte)((uint)unaff_EDI >> 0x10);
                bVar9 = (byte)((uint)unaff_EDI >> 0x18);
                bStack_4f = (char)(((uint)bStack_4f - (uint)bVar3) * uVar8 >> 8) + bVar3;
                bStack_4e = (char)(((uint)bStack_4e - (uint)bVar9) * uVar8 >> 8) + bVar9;
                bStack_4d = (char)(((uint)bStack_4d - (uint)bStack_50) * uVar8 >> 8) + bStack_50;
                bVar3 = FUN_10032060(param_3,bStack_4f,bStack_4e,bStack_4d);
                *pbVar6 = bVar3;
                iStack_30 = iStack_30 + 1;
                pbVar5 = pbVar5 + *(int *)(unaff_retaddr + 0x2c);
                pbVar6 = pbVar6 + *(int *)(iStack_4 + 0x2c);
                local_34 = local_34 + param_1[0xb];
              } while (iStack_30 < (int)(uint)*puStack_40);
            }
          }
          puStack_40 = puStack_40 + 1;
          if (0xfe < param_4) {
            if (*puStack_40 == 0) {
              local_2c = local_2c + 1;
            }
            else {
              iStack_30 = 0;
              if (*puStack_40 != 0) {
                do {
                  bStack_4f = pbVar5[2];
                  bStack_4e = pbVar5[1];
                  bStack_4d = *pbVar5;
                  bVar3 = bStack_4d;
                  if (bStack_4d <= bStack_4e) {
                    bVar3 = bStack_4e;
                  }
                  if (bVar3 <= bStack_4f) {
                    bVar3 = bStack_4f;
                  }
                  uVar8 = (uint)bVar3;
                  bVar3 = bStack_4d;
                  if (bStack_4e <= bStack_4d) {
                    bVar3 = bStack_4e;
                  }
                  if (bStack_4f <= bVar3) {
                    bVar3 = bStack_4f;
                  }
                  iVar4 = uVar8 - bVar3;
                  if ((iVar4 == 0) || (uVar8 == 0)) {
                    uStack_4c = 0;
                    uStack_4b = 0;
                    uStack_4a = 0;
                    cStack_49 = 0;
                    uStack_44 = 0;
                  }
                  else {
                    uStack_44 = (iVar4 * 0xff) / (int)uVar8;
                    uVar7 = (uint)bStack_4f;
                    if (uVar8 == uVar7) {
                      iVar4 = (int)(((uint)bStack_4e - (uint)bStack_4d) * 0x3c) / iVar4;
                    }
                    else if (uVar8 == bStack_4e) {
                      iVar4 = (int)((bStack_4d - uVar7) * 0x3c) / iVar4 + 0x78;
                    }
                    else {
                      iVar4 = (int)((uVar7 - bStack_4e) * 0x3c) / iVar4 + 0xf0;
                    }
                    uStack_4c = (undefined1)iVar4;
                    uStack_4b = (undefined1)((uint)iVar4 >> 8);
                    uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                    cStack_49 = (char)((uint)iVar4 >> 0x18);
                    if (iVar4 < 0) {
                      iVar4 = iVar4 + 0x168;
                      uStack_4c = (undefined1)iVar4;
                      uStack_4b = (undefined1)((uint)iVar4 >> 8);
                      uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                      cStack_49 = (char)((uint)iVar4 >> 0x18);
                    }
                  }
                  iVar1 = *(int *)(iStack_8 + 4);
                  iVar4 = *(int *)(iVar1 + 0x74);
                  if (*(int *)(iVar1 + 0x80) == 0xf231) {
                    iVar4 = CONCAT13(cStack_49,CONCAT12(uStack_4a,CONCAT11(uStack_4b,uStack_4c))) +
                            iVar4;
                    uStack_4c = (undefined1)iVar4;
                    uStack_4b = (undefined1)((uint)iVar4 >> 8);
                    uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                    cStack_49 = (char)((uint)iVar4 >> 0x18);
                    if (0x167 < iVar4) {
                      iVar4 = iVar4 + -0x168;
                      uStack_4c = (undefined1)iVar4;
                      uStack_4b = (undefined1)((uint)iVar4 >> 8);
                      uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                      cStack_49 = (char)((uint)iVar4 >> 0x18);
                    }
                    if (cStack_49 < '\0') {
                      iVar4 = CONCAT13(cStack_49,CONCAT12(uStack_4a,CONCAT11(uStack_4b,uStack_4c)))
                              + 0x168;
                      uStack_4c = (undefined1)iVar4;
                      uStack_4b = (undefined1)((uint)iVar4 >> 8);
                      uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                      cStack_49 = (char)((uint)iVar4 >> 0x18);
                    }
                  }
                  else {
                    uStack_4c = (undefined1)iVar4;
                    uStack_4b = (undefined1)((uint)iVar4 >> 8);
                    uStack_4a = (undefined1)((uint)iVar4 >> 0x10);
                    cStack_49 = (char)((uint)iVar4 >> 0x18);
                  }
                  uVar7 = *(uint *)(iVar1 + 0x78);
                  if (*(int *)(iVar1 + 0x84) == 0xf231) {
                    uStack_44 = *(uint *)(iVar1 + 0x78) + uStack_44;
                    if (0xfe < (int)uStack_44) {
                      uStack_44 = 0xff;
                    }
                    if ((int)uStack_44 < 0) {
                      uStack_44 = 0;
                    }
                    uVar7 = uStack_44 & 0xff;
                  }
                  uStack_44 = uVar7;
                  uStack_48 = *(uint *)(iVar1 + 0x7c);
                  if (*(int *)(iVar1 + 0x88) == 0xf231) {
                    uStack_48 = uStack_48 + uVar8;
                    if (0xfe < (int)uStack_48) {
                      uStack_48 = 0xff;
                    }
                    if ((int)uStack_48 < 0) {
                      uStack_48 = 0;
                    }
                    uStack_48 = uStack_48 & 0xff;
                  }
                  if (uStack_44 == 0) {
                    bStack_4d = (byte)uStack_48;
                    bStack_4e = (byte)uStack_48;
                    bStack_4f = (byte)uStack_48;
                    uVar12 = uStack_18;
                  }
                  else {
                    uVar12 = FUN_100335b0(CONCAT13(cStack_49,
                                                   CONCAT12(uStack_4a,CONCAT11(uStack_4b,uStack_4c))
                                                  ),0x3c);
                    uStack_18._4_4_ = (int)((ulonglong)uVar12 >> 0x20);
                    cVar2 = (char)uStack_48;
                    bVar9 = cVar2 - (char)(uStack_48 * uStack_44 >> 8);
                    bVar10 = cVar2 - (char)((int)(uStack_48 * uStack_44 * uStack_18._4_4_ * 0x44) >>
                                           0x14);
                    bVar3 = cVar2 - (char)((int)((0x3c - uStack_18._4_4_) * uStack_48 * uStack_44 *
                                                0x44) >> 0x14);
                    uStack_3c = uStack_48;
                    if (0xfe < (int)uStack_48) {
                      uStack_3c = 0xff;
                    }
                    if ((int)uStack_3c < 0) {
                      uStack_3c = 0;
                    }
                    uStack_18._0_4_ = (undefined4)uVar12;
                    switch((undefined4)uStack_18) {
                    case 0:
                      bStack_4f = (byte)uStack_3c;
                      bStack_4e = bVar3;
                      bStack_4d = bVar9;
                      break;
                    case 1:
                      bStack_4e = (byte)uStack_3c;
                      bStack_4f = bVar10;
                      bStack_4d = bVar9;
                      break;
                    case 2:
                      bStack_4e = (byte)uStack_3c;
                      bStack_4f = bVar9;
                      bStack_4d = bVar3;
                      break;
                    case 3:
                      bStack_4d = (byte)uStack_3c;
                      bStack_4f = bVar9;
                      bStack_4e = bVar10;
                      break;
                    case 4:
                      bStack_4d = (byte)uStack_3c;
                      bStack_4f = bVar3;
                      bStack_4e = bVar9;
                      break;
                    case 5:
                      bStack_4f = (byte)uStack_3c;
                      bStack_4e = bVar9;
                      bStack_4d = bVar10;
                    }
                  }
                  uStack_18 = uVar12;
                  bVar3 = FUN_10032060(param_3,bStack_4f,bStack_4e,bStack_4d);
                  *pbVar6 = bVar3;
                  iStack_30 = iStack_30 + 1;
                  pbVar5 = pbVar5 + *(int *)(unaff_retaddr + 0x2c);
                  pbVar6 = pbVar6 + *(int *)(iStack_4 + 0x2c);
                  local_34 = local_34 + param_1[0xb];
                } while (iStack_30 < (int)(uint)*puStack_40);
              }
            }
            puStack_40 = puStack_40 + 1;
            goto LAB_1001f616;
          }
          if (iStack_28 != 0) break;
          iStack_28 = 1;
        }
        iStack_28 = 0;
LAB_1001f616:
      } while ((int)local_2c < 3);
      pbVar5 = pbVar5 + *(int *)(unaff_retaddr + 0x34);
      pbVar6 = pbVar6 + *(int *)(iStack_4 + 0x34);
      local_34 = local_34 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


