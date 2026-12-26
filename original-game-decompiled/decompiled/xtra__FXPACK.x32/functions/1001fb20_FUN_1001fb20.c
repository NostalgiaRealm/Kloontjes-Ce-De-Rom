
/* ==== FUN_1001fb20 @ 1001fb20 ==== 
 * signature: undefined __stdcall FUN_1001fb20(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, ushort * param_5)
 * body: 1001fb20-10020335
 */

void FUN_1001fb20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 ushort *param_5)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  undefined4 unaff_EBX;
  ushort *puVar10;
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
  uint uStack_40;
  byte *pbStack_3c;
  int iStack_38;
  byte *pbStack_34;
  int iStack_30;
  uint local_2c;
  int iStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  uStack_20 = (ulonglong)(uint)uStack_20;
  local_2c = 0;
  uStack_4c = (undefined1)unaff_EBX;
  uStack_4b = (undefined1)((uint)unaff_EBX >> 8);
  uStack_4a = (undefined1)((uint)unaff_EBX >> 0x10);
  cStack_49 = (char)((uint)unaff_EBX >> 0x18);
  bStack_50 = (byte)unaff_ESI;
  bStack_4f = (byte)((uint)unaff_ESI >> 8);
  bStack_4e = (byte)((uint)unaff_ESI >> 0x10);
  bStack_4d = (byte)((uint)unaff_ESI >> 0x18);
  iVar4 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  pbStack_34 = (byte *)(**(code **)*param_3)(&local_2c);
  if (((((iStack_30 == 0) &&
        (pbVar5 = (byte *)(**(code **)*param_1)(&iStack_30), pbStack_34 == (byte *)0x0)) &&
       (pbStack_34 = (byte *)(**(code **)*param_2)(&pbStack_34), iStack_38 == 0)) &&
      ((pbStack_3c != (byte *)0x0 && (pbVar5 != (byte *)0x0)))) &&
     ((pbStack_34 != (byte *)0x0 && (iStack_10 = iVar4, 0 < iVar4)))) {
    do {
      do {
        local_2c = (uint)(*param_5 == 0);
        uVar6 = (uint)*param_5;
        pbStack_3c = pbStack_3c + *(int *)(unaff_retaddr + 0x2c) * uVar6;
        pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c) * uVar6;
        pbStack_34 = pbStack_34 + param_1[0xb] * uVar6;
        puVar10 = param_5 + 1;
        while( true ) {
          if (*puVar10 == 0) {
            local_2c = local_2c + 1;
          }
          else {
            iStack_30 = 0;
            if (*puVar10 != 0) {
              do {
                FUN_10032020(param_3,*pbStack_3c,&bStack_4f,&bStack_4e,&bStack_4d);
                bVar3 = bStack_4d;
                if (bStack_4d <= bStack_4e) {
                  bVar3 = bStack_4e;
                }
                if (bVar3 <= bStack_4f) {
                  bVar3 = bStack_4f;
                }
                uVar6 = (uint)bVar3;
                bVar3 = bStack_4d;
                if (bStack_4e <= bStack_4d) {
                  bVar3 = bStack_4e;
                }
                if (bStack_4f <= bVar3) {
                  bVar3 = bStack_4f;
                }
                iVar4 = uVar6 - bVar3;
                if ((iVar4 == 0) || (uVar6 == 0)) {
                  uStack_4c = 0;
                  uStack_4b = 0;
                  uStack_4a = 0;
                  cStack_49 = 0;
                  uStack_44 = 0;
                }
                else {
                  uStack_44 = (iVar4 * 0xff) / (int)uVar6;
                  uVar8 = (uint)bStack_4f;
                  if (uVar8 == uVar6) {
                    iVar4 = (int)(((uint)bStack_4e - (uint)bStack_4d) * 0x3c) / iVar4;
                  }
                  else if (bStack_4e == uVar6) {
                    iVar4 = (int)((bStack_4d - uVar8) * 0x3c) / iVar4 + 0x78;
                  }
                  else {
                    iVar4 = (int)((uVar8 - bStack_4e) * 0x3c) / iVar4 + 0xf0;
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
                uVar8 = *(uint *)(iVar1 + 0x78);
                if (*(int *)(iVar1 + 0x84) == 0xf231) {
                  uStack_44 = *(uint *)(iVar1 + 0x78) + uStack_44;
                  if (0xfe < (int)uStack_44) {
                    uStack_44 = 0xff;
                  }
                  if ((int)uStack_44 < 0) {
                    uStack_44 = 0;
                  }
                  uVar8 = uStack_44 & 0xff;
                }
                uStack_44 = uVar8;
                uStack_48 = *(uint *)(iVar1 + 0x7c);
                if (*(int *)(iVar1 + 0x88) == 0xf231) {
                  uStack_48 = uStack_48 + uVar6;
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
                  bVar7 = cVar2 - (char)((int)(uStack_48 * uStack_44 * uStack_20._4_4_ * 0x44) >>
                                        0x14);
                  bVar9 = cVar2 - (char)((int)((0x3c - uStack_20._4_4_) * uStack_48 * uStack_44 *
                                              0x44) >> 0x14);
                  uStack_40 = uStack_48;
                  if (0xfe < (int)uStack_48) {
                    uStack_40 = 0xff;
                  }
                  if ((int)uStack_40 < 0) {
                    uStack_40 = 0;
                  }
                  uStack_20._0_4_ = (uint)uVar11;
                  switch((uint)uStack_20) {
                  case 0:
                    bStack_4f = (byte)uStack_40;
                    bStack_4e = bVar9;
                    bStack_4d = bVar3;
                    break;
                  case 1:
                    bStack_4e = (byte)uStack_40;
                    bStack_4f = bVar7;
                    bStack_4d = bVar3;
                    break;
                  case 2:
                    bStack_4e = (byte)uStack_40;
                    bStack_4f = bVar3;
                    bStack_4d = bVar9;
                    break;
                  case 3:
                    bStack_4d = (byte)uStack_40;
                    bStack_4f = bVar3;
                    bStack_4e = bVar7;
                    break;
                  case 4:
                    bStack_4d = (byte)uStack_40;
                    bStack_4f = bVar9;
                    bStack_4e = bVar3;
                    break;
                  case 5:
                    bStack_4f = (byte)uStack_40;
                    bStack_4e = bVar3;
                    bStack_4d = bVar7;
                  }
                }
                uStack_20 = uVar11;
                FUN_10032020(param_3,*pbVar5,&stack0xffffffae,&stack0xffffffaf,&bStack_50);
                if (param_4 == 0xff) {
                  uVar6 = (uint)*pbStack_34;
                }
                else {
                  uVar6 = (int)((uint)*pbStack_34 * param_4) >> 8;
                }
                bVar3 = (byte)((uint)unaff_EDI >> 0x10);
                bVar7 = (byte)((uint)unaff_EDI >> 0x18);
                bStack_4f = (char)(((uint)bStack_4f - (uint)bVar3) * uVar6 >> 8) + bVar3;
                bStack_4e = (char)(((uint)bStack_4e - (uint)bVar7) * uVar6 >> 8) + bVar7;
                bStack_4d = (char)(((uint)bStack_4d - (uint)bStack_50) * uVar6 >> 8) + bStack_50;
                bVar3 = FUN_10032060(param_3,bStack_4f,bStack_4e,bStack_4d);
                *pbVar5 = bVar3;
                iStack_30 = iStack_30 + 1;
                pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
                pbStack_3c = pbStack_3c + *(int *)(unaff_retaddr + 0x2c);
                pbStack_34 = pbStack_34 + param_1[0xb];
              } while (iStack_30 < (int)(uint)*puVar10);
            }
          }
          param_5 = puVar10 + 1;
          if (0xfe < param_4) {
            if (*param_5 == 0) {
              local_2c = local_2c + 1;
            }
            else {
              iStack_30 = 0;
              if (*param_5 != 0) {
                do {
                  FUN_10032020(param_3,*pbStack_3c,&bStack_4f,&bStack_4e,&bStack_4d);
                  bVar3 = bStack_4d;
                  if (bStack_4d <= bStack_4e) {
                    bVar3 = bStack_4e;
                  }
                  if (bVar3 <= bStack_4f) {
                    bVar3 = bStack_4f;
                  }
                  uVar6 = (uint)bVar3;
                  bVar3 = bStack_4d;
                  if (bStack_4e <= bStack_4d) {
                    bVar3 = bStack_4e;
                  }
                  if (bStack_4f <= bVar3) {
                    bVar3 = bStack_4f;
                  }
                  iVar4 = uVar6 - bVar3;
                  if ((iVar4 == 0) || (uVar6 == 0)) {
                    uStack_4c = 0;
                    uStack_4b = 0;
                    uStack_4a = 0;
                    cStack_49 = 0;
                    uStack_44 = 0;
                  }
                  else {
                    uStack_44 = (iVar4 * 0xff) / (int)uVar6;
                    uVar8 = (uint)bStack_4f;
                    if (uVar6 == uVar8) {
                      iVar4 = (int)(((uint)bStack_4e - (uint)bStack_4d) * 0x3c) / iVar4;
                    }
                    else if (uVar6 == bStack_4e) {
                      iVar4 = (int)((bStack_4d - uVar8) * 0x3c) / iVar4 + 0x78;
                    }
                    else {
                      iVar4 = (int)((uVar8 - bStack_4e) * 0x3c) / iVar4 + 0xf0;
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
                  uVar8 = *(uint *)(iVar1 + 0x78);
                  if (*(int *)(iVar1 + 0x84) == 0xf231) {
                    uStack_44 = *(uint *)(iVar1 + 0x78) + uStack_44;
                    if (0xfe < (int)uStack_44) {
                      uStack_44 = 0xff;
                    }
                    if ((int)uStack_44 < 0) {
                      uStack_44 = 0;
                    }
                    uVar8 = uStack_44 & 0xff;
                  }
                  uStack_44 = uVar8;
                  uStack_48 = *(uint *)(iVar1 + 0x7c);
                  if (*(int *)(iVar1 + 0x88) == 0xf231) {
                    uStack_48 = uStack_48 + uVar6;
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
                    bVar3 = cVar2 - (char)(uStack_48 * uStack_44 >> 8);
                    bVar7 = cVar2 - (char)((int)(uStack_18._4_4_ * uStack_48 * uStack_44 * 0x44) >>
                                          0x14);
                    bVar9 = cVar2 - (char)((int)((0x3c - uStack_18._4_4_) * uStack_48 * uStack_44 *
                                                0x44) >> 0x14);
                    uStack_40 = uStack_48;
                    if (0xfe < (int)uStack_48) {
                      uStack_40 = 0xff;
                    }
                    if ((int)uStack_40 < 0) {
                      uStack_40 = 0;
                    }
                    uStack_18._0_4_ = (undefined4)uVar12;
                    switch((undefined4)uStack_18) {
                    case 0:
                      bStack_4f = (byte)uStack_40;
                      bStack_4e = bVar9;
                      bStack_4d = bVar3;
                      break;
                    case 1:
                      bStack_4e = (byte)uStack_40;
                      bStack_4f = bVar7;
                      bStack_4d = bVar3;
                      break;
                    case 2:
                      bStack_4e = (byte)uStack_40;
                      bStack_4f = bVar3;
                      bStack_4d = bVar9;
                      break;
                    case 3:
                      bStack_4d = (byte)uStack_40;
                      bStack_4f = bVar3;
                      bStack_4e = bVar7;
                      break;
                    case 4:
                      bStack_4d = (byte)uStack_40;
                      bStack_4f = bVar9;
                      bStack_4e = bVar3;
                      break;
                    case 5:
                      bStack_4f = (byte)uStack_40;
                      bStack_4e = bVar3;
                      bStack_4d = bVar7;
                    }
                  }
                  uStack_18 = uVar12;
                  bVar3 = FUN_10032060(param_3,bStack_4f,bStack_4e,bStack_4d);
                  *pbVar5 = bVar3;
                  iStack_30 = iStack_30 + 1;
                  pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x2c);
                  pbStack_3c = pbStack_3c + *(int *)(unaff_retaddr + 0x2c);
                  pbStack_34 = pbStack_34 + param_1[0xb];
                } while (iStack_30 < (int)(uint)*param_5);
              }
            }
            param_5 = puVar10 + 2;
            goto LAB_100202fa;
          }
          if (iStack_28 != 0) break;
          iStack_28 = 1;
          puVar10 = param_5;
        }
        iStack_28 = 0;
LAB_100202fa:
      } while ((int)local_2c < 3);
      pbVar5 = pbVar5 + *(int *)(iStack_4 + 0x34);
      pbStack_3c = pbStack_3c + *(int *)(unaff_retaddr + 0x34);
      pbStack_34 = pbStack_34 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


