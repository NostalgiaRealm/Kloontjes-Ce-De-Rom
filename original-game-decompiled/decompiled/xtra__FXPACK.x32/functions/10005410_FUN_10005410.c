
/* ==== FUN_10005410 @ 10005410 ==== 
 * signature: undefined __stdcall FUN_10005410(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, uint param_5)
 * body: 10005410-10005bed
 */

void FUN_10005410(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 uint param_5)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  ushort *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar11;
  undefined4 unaff_EDI;
  uint *unaff_retaddr;
  byte bVar12;
  byte bStack_54;
  byte bStack_53;
  byte bStack_52;
  byte bStack_51;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  ushort *puVar13;
  byte *pbStack_48;
  byte *pbStack_40;
  uint local_3c;
  uint uStack_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int local_1c;
  int iStack_18;
  uint local_14;
  int iStack_8;
  int iStack_4;
  
  uStack_50 = (undefined1)unaff_ESI;
  uStack_4f = (undefined1)((uint)unaff_ESI >> 8);
  uStack_4e = (undefined1)((uint)unaff_ESI >> 0x10);
  uStack_4d = (undefined1)((uint)unaff_ESI >> 0x18);
  bStack_54 = (byte)unaff_EDI;
  bStack_53 = (byte)((uint)unaff_EDI >> 8);
  bStack_52 = (byte)((uint)unaff_EDI >> 0x10);
  bStack_51 = (byte)((uint)unaff_EDI >> 0x18);
  iVar11 = 0;
  local_14 = 0;
  local_3c = param_5;
  local_34 = 0;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  iVar4 = (**(code **)*param_3)(&local_34);
  if ((((uStack_38 == 0) && (pbStack_40 = (byte *)(**(code **)*param_1)(&uStack_38), local_3c == 0))
      && (local_3c = (**(code **)*param_2)(&local_3c), iVar2 = iStack_8, pbStack_40 == (byte *)0x0))
     && (((unaff_EBX != (ushort *)0x0 && (iVar4 != 0)) && (local_3c != 0)))) {
    iStack_18 = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar6 = *(int **)(*(int *)(iVar2 + 4) + 0x838);
    iStack_2c = piVar6[0xe];
    iStack_18 = (**(code **)(*piVar6 + 4))(&pbStack_40);
    iVar4 = *(int *)(*(int *)(iVar2 + 4) + 0x838);
    iVar5 = FUN_1002e400(iVar4 + 4);
    local_14 = iVar5 * *(int *)(iVar4 + 0x38) + iStack_18;
    iVar4 = 0;
    if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
      do {
        iVar4 = iVar4 + 1;
        piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar11);
        iVar11 = iVar11 + 4;
        FUN_10006d70(iVar2,unaff_retaddr,piVar6);
        *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x860) + -4 + iVar11) =
             *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + -4 + iVar11);
      } while (iVar4 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
    }
    if (0 < iStack_2c) {
      do {
        iVar4 = 0;
        if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
          iVar11 = 0;
          do {
            iVar11 = iVar11 + 4;
            iVar4 = iVar4 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x858) + -4 + iVar11) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + -4 + iVar11);
          } while (iVar4 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
        }
        do {
          iVar4 = 0;
          if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
            iVar11 = 0;
            do {
              piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar11);
              *piVar6 = *piVar6 + (uint)*unaff_EBX;
              piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11);
              *piVar6 = *piVar6 + (uint)*unaff_EBX;
              if (local_1c <= *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11)) {
                piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar11);
                *piVar6 = *piVar6 - iStack_30;
                piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11);
                *piVar6 = *piVar6 + -0x140;
              }
              iVar11 = iVar11 + 4;
              iVar4 = iVar4 + 1;
            } while (iVar4 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
          }
          uStack_28 = (uint)(*unaff_EBX == 0);
          uVar7 = (uint)*unaff_EBX;
          iVar4 = CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50))) +
                  *(int *)(iStack_4 + 0x2c) * uVar7;
          uStack_50 = (undefined1)iVar4;
          uStack_4f = (undefined1)((uint)iVar4 >> 8);
          uStack_4e = (undefined1)((uint)iVar4 >> 0x10);
          uStack_4d = (undefined1)((uint)iVar4 >> 0x18);
          pbStack_48 = pbStack_48 + *(int *)(iStack_8 + 0x2c) * uVar7;
          pbStack_40 = pbStack_40 + unaff_retaddr[0xb] * uVar7;
          puVar13 = unaff_EBX + 1;
          while( true ) {
            if (*puVar13 == 0) {
              uStack_28 = uStack_28 + 1;
            }
            else {
              local_34 = 0;
              if (*puVar13 != 0) {
                do {
                  iVar5 = 0;
                  iVar4 = *(int *)(iVar2 + 4);
                  iVar11 = *(int *)(iVar4 + 0x844);
                  if (0 < iVar11) {
                    puVar8 = *(undefined4 **)(iVar4 + 0x854);
                    do {
                      pbVar1 = (byte *)*puVar8;
                      puVar8 = puVar8 + 1;
                      iVar5 = iVar5 + (uint)*pbVar1;
                      iVar11 = iVar11 + -1;
                    } while (iVar11 != 0);
                  }
                  uVar10 = iVar5 >> (*(byte *)(iVar4 + 0x848) & 0x1f);
                  bStack_51 = *(byte *)(CONCAT13(uStack_4d,
                                                 CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50)))
                                       + 2);
                  pbVar1 = (byte *)CONCAT13(uStack_4d,
                                            CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50)));
                  bStack_52 = pbVar1[1];
                  bStack_53 = *pbVar1;
                  uVar7 = -(*(uint *)(iVar4 + 0x84c) & 1);
                  uVar9 = -((*(uint *)(iVar4 + 0x84c) & 2) >> 1);
                  uStack_38 = -((*(uint *)(iVar4 + 0x84c) & 4) >> 2);
                  local_3c = (uint)bStack_51;
                  iVar11 = local_3c + (uVar7 ^ uVar10);
                  bVar3 = (byte)uVar10;
                  if (iVar11 < 0x100) {
                    if (iVar11 < 0) {
                      bStack_51 = 0;
                    }
                    else {
                      bStack_51 = bStack_51 + ((byte)uVar7 ^ bVar3);
                    }
                  }
                  else {
                    bStack_51 = 0xff;
                  }
                  iVar11 = (uint)bStack_52 + (uVar9 ^ uVar10);
                  if (iVar11 < 0x100) {
                    if (iVar11 < 0) {
                      bStack_52 = 0;
                    }
                    else {
                      bStack_52 = bStack_52 + ((byte)uVar9 ^ bVar3);
                    }
                  }
                  else {
                    bStack_52 = 0xff;
                  }
                  iVar11 = (uint)bStack_53 + (uStack_38 ^ uVar10);
                  if (iVar11 < 0x100) {
                    if (iVar11 < 0) {
                      bStack_53 = 0;
                    }
                    else {
                      bStack_53 = bStack_53 + ((byte)uStack_38 ^ bVar3);
                    }
                  }
                  else {
                    bStack_53 = 0xff;
                  }
                  *(uint *)(iVar4 + 0x84c) =
                       (*(uint *)(iVar4 + 0x850) & uVar10) + *(int *)(iVar4 + 0x84c);
                  FUN_10032020(param_2,*pbStack_48,&stack0xffffffaa,&stack0xffffffab,&bStack_54);
                  if (param_3 == (undefined4 *)0xff) {
                    uVar7 = (uint)*pbStack_40;
                  }
                  else {
                    uVar7 = (int)((uint)*pbStack_40 * (int)param_3) >> 8;
                  }
                  bVar3 = (byte)((uint)unaff_EBP >> 0x10);
                  bVar12 = (byte)((uint)unaff_EBP >> 0x18);
                  bStack_51 = (char)(((uint)bStack_51 - (uint)bVar3) * uVar7 >> 8) + bVar3;
                  bStack_52 = (char)(((uint)bStack_52 - (uint)bVar12) * uVar7 >> 8) + bVar12;
                  bStack_53 = (char)(((uint)bStack_53 - (uint)bStack_54) * uVar7 >> 8) + bStack_54;
                  bVar3 = FUN_10032060(param_2,bStack_51,bStack_52,bStack_53);
                  *pbStack_48 = bVar3;
                  iVar4 = CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50))) +
                          *(int *)(iStack_4 + 0x2c);
                  uStack_50 = (undefined1)iVar4;
                  uStack_4f = (undefined1)((uint)iVar4 >> 8);
                  uStack_4e = (undefined1)((uint)iVar4 >> 0x10);
                  uStack_4d = (undefined1)((uint)iVar4 >> 0x18);
                  pbStack_48 = pbStack_48 + *(int *)(iStack_8 + 0x2c);
                  iVar4 = 0;
                  pbStack_40 = pbStack_40 + unaff_retaddr[0xb];
                  if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
                    iVar11 = 0;
                    do {
                      piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar11);
                      *piVar6 = *piVar6 + 1;
                      piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11);
                      *piVar6 = *piVar6 + 1;
                      if (local_1c <= *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11)) {
                        piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar11);
                        *piVar6 = *piVar6 - iStack_30;
                        *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11) = 0;
                      }
                      iVar11 = iVar11 + 4;
                      iVar4 = iVar4 + 1;
                    } while (iVar4 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
                  }
                  local_34 = local_34 + 1;
                } while (local_34 < (int)(uint)*puVar13);
              }
            }
            unaff_EBX = puVar13 + 1;
            if (0xfe < (int)param_3) {
              if (*unaff_EBX == 0) {
                uStack_28 = uStack_28 + 1;
              }
              else {
                local_34 = 0;
                if (*unaff_EBX != 0) {
                  do {
                    iVar5 = 0;
                    iVar4 = *(int *)(iVar2 + 4);
                    iVar11 = *(int *)(iVar4 + 0x844);
                    if (0 < iVar11) {
                      puVar8 = *(undefined4 **)(iVar4 + 0x854);
                      do {
                        pbVar1 = (byte *)*puVar8;
                        puVar8 = puVar8 + 1;
                        iVar5 = iVar5 + (uint)*pbVar1;
                        iVar11 = iVar11 + -1;
                      } while (iVar11 != 0);
                    }
                    uVar10 = iVar5 >> (*(byte *)(iVar4 + 0x848) & 0x1f);
                    bStack_51 = *(byte *)(CONCAT13(uStack_4d,
                                                   CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50))
                                                  ) + 2);
                    pbVar1 = (byte *)CONCAT13(uStack_4d,
                                              CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50)));
                    bStack_52 = pbVar1[1];
                    bStack_53 = *pbVar1;
                    uVar7 = -(*(uint *)(iVar4 + 0x84c) & 1);
                    uVar9 = -((*(uint *)(iVar4 + 0x84c) & 2) >> 1);
                    uStack_38 = -((*(uint *)(iVar4 + 0x84c) & 4) >> 2);
                    local_3c = (uint)bStack_51;
                    iVar11 = local_3c + (uVar7 ^ uVar10);
                    bVar3 = (byte)uVar10;
                    if (iVar11 < 0x100) {
                      if (iVar11 < 0) {
                        bStack_51 = 0;
                      }
                      else {
                        bStack_51 = bStack_51 + ((byte)uVar7 ^ bVar3);
                      }
                    }
                    else {
                      bStack_51 = 0xff;
                    }
                    iVar11 = (uint)bStack_52 + (uVar9 ^ uVar10);
                    if (iVar11 < 0x100) {
                      if (iVar11 < 0) {
                        bStack_52 = 0;
                      }
                      else {
                        bStack_52 = bStack_52 + ((byte)uVar9 ^ bVar3);
                      }
                    }
                    else {
                      bStack_52 = 0xff;
                    }
                    iVar11 = (uint)bStack_53 + (uVar10 ^ uStack_38);
                    if (iVar11 < 0x100) {
                      if (iVar11 < 0) {
                        bStack_53 = 0;
                      }
                      else {
                        bStack_53 = bStack_53 + (bVar3 ^ (byte)uStack_38);
                      }
                    }
                    else {
                      bStack_53 = 0xff;
                    }
                    *(uint *)(iVar4 + 0x84c) =
                         (*(uint *)(iVar4 + 0x850) & uVar10) + *(int *)(iVar4 + 0x84c);
                    bVar3 = FUN_10032060(param_2,bStack_51,bStack_52,bStack_53);
                    *pbStack_48 = bVar3;
                    iVar4 = CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50))) +
                            *(int *)(iStack_4 + 0x2c);
                    uStack_50 = (undefined1)iVar4;
                    uStack_4f = (undefined1)((uint)iVar4 >> 8);
                    uStack_4e = (undefined1)((uint)iVar4 >> 0x10);
                    uStack_4d = (undefined1)((uint)iVar4 >> 0x18);
                    pbStack_48 = pbStack_48 + *(int *)(iStack_8 + 0x2c);
                    iVar4 = 0;
                    pbStack_40 = pbStack_40 + unaff_retaddr[0xb];
                    if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
                      iVar11 = 0;
                      do {
                        piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar11);
                        *piVar6 = *piVar6 + 1;
                        piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11);
                        *piVar6 = *piVar6 + 1;
                        if (local_1c <= *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11)) {
                          piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar11);
                          *piVar6 = *piVar6 - iStack_30;
                          *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11) = 0;
                        }
                        iVar11 = iVar11 + 4;
                        iVar4 = iVar4 + 1;
                      } while (iVar4 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
                    }
                    local_34 = local_34 + 1;
                  } while (local_34 < (int)(uint)*unaff_EBX);
                }
              }
              unaff_EBX = puVar13 + 2;
              goto LAB_10005b3a;
            }
            if (iStack_24 != 0) break;
            iStack_24 = 1;
            puVar13 = unaff_EBX;
          }
          iStack_24 = 0;
LAB_10005b3a:
        } while ((int)uStack_28 < 3);
        iVar4 = CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50))) +
                *(int *)(iStack_4 + 0x34);
        uStack_50 = (undefined1)iVar4;
        uStack_4f = (undefined1)((uint)iVar4 >> 8);
        uStack_4e = (undefined1)((uint)iVar4 >> 0x10);
        uStack_4d = (undefined1)((uint)iVar4 >> 0x18);
        pbStack_48 = pbStack_48 + *(int *)(iStack_8 + 0x34);
        iVar4 = 0;
        pbStack_40 = pbStack_40 + unaff_retaddr[0xd];
        if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
          iVar11 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar11) =
                 *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x858) + iVar11) + iStack_30;
            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x860) + iVar11);
            piVar6 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar11);
            if (local_14 <= (uint)(*piVar6 + iStack_30)) {
              *piVar6 = *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar11) + iStack_18;
            }
            iVar11 = iVar11 + 4;
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
        }
        iStack_2c = iStack_2c + -1;
      } while (iStack_2c != 0);
    }
  }
  return;
}


