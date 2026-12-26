
/* ==== FUN_100060e0 @ 100060e0 ==== 
 * signature: undefined __stdcall FUN_100060e0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, ushort * param_5)
 * body: 100060e0-100068a1
 */

void FUN_100060e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 ushort *param_5)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  byte *unaff_EBX;
  int iVar10;
  uint uVar11;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  ushort *puVar12;
  uint *unaff_retaddr;
  byte bVar13;
  byte bStack_50;
  byte bStack_4f;
  byte bStack_4e;
  byte bStack_4d;
  byte bStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  int iStack_44;
  byte *pbStack_40;
  byte *local_3c;
  uint uStack_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_1c;
  int iStack_18;
  uint local_14;
  int iStack_8;
  int iStack_4;
  
  bStack_4c = (byte)unaff_ESI;
  uStack_4b = (undefined1)((uint)unaff_ESI >> 8);
  uStack_4a = (undefined1)((uint)unaff_ESI >> 0x10);
  uStack_49 = (undefined1)((uint)unaff_ESI >> 0x18);
  bStack_50 = (byte)unaff_EDI;
  bStack_4f = (byte)((uint)unaff_EDI >> 8);
  bStack_4e = (byte)((uint)unaff_EDI >> 0x10);
  bStack_4d = (byte)((uint)unaff_EDI >> 0x18);
  iVar10 = 0;
  local_14 = 0;
  local_34 = 0;
  local_3c = (byte *)FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  local_34 = (**(code **)*param_3)(&local_34);
  if ((((uStack_38 == 0) &&
       (pbStack_40 = (byte *)(**(code **)*param_1)(&uStack_38), local_3c == (byte *)0x0)) &&
      (uStack_38 = (**(code **)*param_2)(&local_3c), iVar2 = iStack_8, pbStack_40 == (byte *)0x0))
     && (((local_3c != (byte *)0x0 && (iStack_44 != 0)) && (uStack_38 != 0)))) {
    iStack_18 = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar5 = *(int **)(*(int *)(iVar2 + 4) + 0x838);
    iStack_2c = piVar5[0xe];
    iStack_18 = (**(code **)(*piVar5 + 4))(&pbStack_40);
    iVar9 = *(int *)(*(int *)(iVar2 + 4) + 0x838);
    iVar4 = FUN_1002e400(iVar9 + 4);
    iStack_2c = 0;
    local_14 = iVar4 * *(int *)(iVar9 + 0x38) + iStack_18;
    if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
      do {
        piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar10);
        iVar10 = iVar10 + 4;
        FUN_10006d70(iVar2,unaff_retaddr,piVar5);
        iStack_2c = iStack_2c + 1;
        *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x860) + -4 + iVar10) =
             *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + -4 + iVar10);
      } while (iStack_2c < *(int *)(*(int *)(iVar2 + 4) + 0x844));
    }
    if (0 < CONCAT13(uStack_49,CONCAT12(uStack_4a,CONCAT11(uStack_4b,bStack_4c)))) {
      iStack_2c = CONCAT13(uStack_49,CONCAT12(uStack_4a,CONCAT11(uStack_4b,bStack_4c)));
      do {
        iVar10 = 0;
        if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 4;
            iVar10 = iVar10 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x858) + -4 + iVar9) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + -4 + iVar9);
          } while (iVar10 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
        }
        do {
          iVar10 = 0;
          if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
            iVar9 = 0;
            do {
              piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9);
              *piVar5 = *piVar5 + (uint)*param_5;
              piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9);
              *piVar5 = *piVar5 + (uint)*param_5;
              if (iStack_1c <= *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9)) {
                piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9);
                *piVar5 = *piVar5 - iStack_30;
                piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9);
                *piVar5 = *piVar5 + -0x140;
              }
              iVar9 = iVar9 + 4;
              iVar10 = iVar10 + 1;
            } while (iVar10 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
          }
          uStack_28 = (uint)(*param_5 == 0);
          uVar6 = (uint)*param_5;
          pbStack_40 = pbStack_40 + *(int *)(iStack_4 + 0x2c) * uVar6;
          unaff_EBX = unaff_EBX + *(int *)(iStack_8 + 0x2c) * uVar6;
          local_3c = local_3c + unaff_retaddr[0xb] * uVar6;
          puVar12 = param_5 + 1;
          while( true ) {
            if (*puVar12 == 0) {
              uStack_28 = uStack_28 + 1;
            }
            else {
              local_34 = 0;
              if (*puVar12 != 0) {
                do {
                  iVar9 = 0;
                  iVar10 = *(int *)(*(int *)(iVar2 + 4) + 0x844);
                  if (0 < iVar10) {
                    puVar7 = *(undefined4 **)(*(int *)(iVar2 + 4) + 0x854);
                    do {
                      pbVar1 = (byte *)*puVar7;
                      puVar7 = puVar7 + 1;
                      iVar9 = iVar9 + (uint)*pbVar1;
                      iVar10 = iVar10 + -1;
                    } while (iVar10 != 0);
                  }
                  uVar11 = iVar9 >> (*(byte *)(*(int *)(iVar2 + 4) + 0x848) & 0x1f);
                  FUN_10032020(param_2,*pbStack_40,&bStack_4d,&bStack_4e,&bStack_4f);
                  uVar6 = *(uint *)(*(int *)(iVar2 + 4) + 0x84c);
                  uStack_38 = -((uVar6 & 2) >> 1);
                  uVar8 = -((uVar6 & 4) >> 2);
                  uStack_4b = 0;
                  uStack_4a = 0;
                  uStack_49 = 0;
                  bStack_4c = bStack_4d;
                  iVar10 = (uint)bStack_4d + (-(uVar6 & 1) ^ uVar11);
                  bVar3 = (byte)uVar11;
                  if (iVar10 < 0x100) {
                    if (iVar10 < 0) {
                      bStack_4d = 0;
                    }
                    else {
                      bStack_4d = bStack_4d + ((byte)-(uVar6 & 1) ^ bVar3);
                    }
                  }
                  else {
                    bStack_4d = 0xff;
                  }
                  iVar10 = (uint)bStack_4e + (uStack_38 ^ uVar11);
                  if (iVar10 < 0x100) {
                    if (iVar10 < 0) {
                      bStack_4e = 0;
                    }
                    else {
                      bStack_4e = bStack_4e + ((byte)uStack_38 ^ bVar3);
                    }
                  }
                  else {
                    bStack_4e = 0xff;
                  }
                  iVar10 = (uint)bStack_4f + (uVar8 ^ uVar11);
                  if (iVar10 < 0x100) {
                    if (iVar10 < 0) {
                      bStack_4f = 0;
                    }
                    else {
                      bStack_4f = bStack_4f + ((byte)uVar8 ^ bVar3);
                    }
                  }
                  else {
                    bStack_4f = 0xff;
                  }
                  piVar5 = (int *)(*(int *)(iVar2 + 4) + 0x84c);
                  *piVar5 = *piVar5 + (*(uint *)(*(int *)(iVar2 + 4) + 0x850) & uVar11);
                  FUN_10032020(param_2,*unaff_EBX,&stack0xffffffae,&stack0xffffffaf,&bStack_50);
                  if (param_3 == (undefined4 *)0xff) {
                    uVar6 = (uint)*local_3c;
                  }
                  else {
                    uVar6 = (int)((uint)*local_3c * (int)param_3) >> 8;
                  }
                  bVar3 = (byte)((uint)unaff_EBP >> 0x10);
                  bVar13 = (byte)((uint)unaff_EBP >> 0x18);
                  bStack_4d = (char)(((uint)bStack_4d - (uint)bVar3) * uVar6 >> 8) + bVar3;
                  bStack_4e = (char)(((uint)bStack_4e - (uint)bVar13) * uVar6 >> 8) + bVar13;
                  bStack_4f = (char)(((uint)bStack_4f - (uint)bStack_50) * uVar6 >> 8) + bStack_50;
                  bVar3 = FUN_10032060(param_2,bStack_4d,bStack_4e,bStack_4f);
                  *unaff_EBX = bVar3;
                  pbStack_40 = pbStack_40 + *(int *)(iStack_4 + 0x2c);
                  unaff_EBX = unaff_EBX + *(int *)(iStack_8 + 0x2c);
                  iVar10 = 0;
                  local_3c = local_3c + unaff_retaddr[0xb];
                  if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
                    iVar9 = 0;
                    do {
                      piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9);
                      *piVar5 = *piVar5 + 1;
                      piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9);
                      *piVar5 = *piVar5 + 1;
                      if (iStack_1c <= *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9)) {
                        piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9);
                        *piVar5 = *piVar5 - iStack_30;
                        *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9) = 0;
                      }
                      iVar9 = iVar9 + 4;
                      iVar10 = iVar10 + 1;
                    } while (iVar10 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
                  }
                  local_34 = local_34 + 1;
                } while (local_34 < (int)(uint)*puVar12);
              }
            }
            param_5 = puVar12 + 1;
            if (0xfe < (int)param_3) {
              if (*param_5 == 0) {
                uStack_28 = uStack_28 + 1;
              }
              else {
                local_34 = 0;
                if (*param_5 != 0) {
                  do {
                    iVar9 = 0;
                    iVar10 = *(int *)(*(int *)(iVar2 + 4) + 0x844);
                    if (0 < iVar10) {
                      puVar7 = *(undefined4 **)(*(int *)(iVar2 + 4) + 0x854);
                      do {
                        pbVar1 = (byte *)*puVar7;
                        puVar7 = puVar7 + 1;
                        iVar9 = iVar9 + (uint)*pbVar1;
                        iVar10 = iVar10 + -1;
                      } while (iVar10 != 0);
                    }
                    uVar11 = iVar9 >> (*(byte *)(*(int *)(iVar2 + 4) + 0x848) & 0x1f);
                    FUN_10032020(param_2,*pbStack_40,&bStack_4d,&bStack_4e,&bStack_4f);
                    uVar6 = *(uint *)(*(int *)(iVar2 + 4) + 0x84c);
                    uStack_38 = -((uVar6 & 2) >> 1);
                    uVar8 = -((uVar6 & 4) >> 2);
                    uStack_4b = 0;
                    uStack_4a = 0;
                    uStack_49 = 0;
                    bStack_4c = bStack_4d;
                    iVar10 = (uint)bStack_4d + (-(uVar6 & 1) ^ uVar11);
                    bVar3 = (byte)uVar11;
                    if (iVar10 < 0x100) {
                      if (iVar10 < 0) {
                        bStack_4d = 0;
                      }
                      else {
                        bStack_4d = bStack_4d + ((byte)-(uVar6 & 1) ^ bVar3);
                      }
                    }
                    else {
                      bStack_4d = 0xff;
                    }
                    iVar10 = (uint)bStack_4e + (uStack_38 ^ uVar11);
                    if (iVar10 < 0x100) {
                      if (iVar10 < 0) {
                        bStack_4e = 0;
                      }
                      else {
                        bStack_4e = bStack_4e + ((byte)uStack_38 ^ bVar3);
                      }
                    }
                    else {
                      bStack_4e = 0xff;
                    }
                    iVar10 = (uint)bStack_4f + (uVar8 ^ uVar11);
                    if (iVar10 < 0x100) {
                      if (iVar10 < 0) {
                        bStack_4f = 0;
                      }
                      else {
                        bStack_4f = bStack_4f + ((byte)uVar8 ^ bVar3);
                      }
                    }
                    else {
                      bStack_4f = 0xff;
                    }
                    piVar5 = (int *)(*(int *)(iVar2 + 4) + 0x84c);
                    *piVar5 = *piVar5 + (*(uint *)(*(int *)(iVar2 + 4) + 0x850) & uVar11);
                    bVar3 = FUN_10032060(param_2,bStack_4d,bStack_4e,bStack_4f);
                    *unaff_EBX = bVar3;
                    pbStack_40 = pbStack_40 + *(int *)(iStack_4 + 0x2c);
                    unaff_EBX = unaff_EBX + *(int *)(iStack_8 + 0x2c);
                    iVar10 = 0;
                    local_3c = local_3c + unaff_retaddr[0xb];
                    if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
                      iVar9 = 0;
                      do {
                        piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9);
                        *piVar5 = *piVar5 + 1;
                        piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9);
                        *piVar5 = *piVar5 + 1;
                        if (iStack_1c <= *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9)) {
                          piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9);
                          *piVar5 = *piVar5 - iStack_30;
                          *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9) = 0;
                        }
                        iVar9 = iVar9 + 4;
                        iVar10 = iVar10 + 1;
                      } while (iVar10 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
                    }
                    local_34 = local_34 + 1;
                  } while (local_34 < (int)(uint)*param_5);
                }
              }
              param_5 = puVar12 + 2;
              goto LAB_100067f0;
            }
            if (iStack_24 != 0) break;
            iStack_24 = 1;
            puVar12 = param_5;
          }
          iStack_24 = 0;
LAB_100067f0:
        } while ((int)uStack_28 < 3);
        pbStack_40 = pbStack_40 + *(int *)(iStack_4 + 0x34);
        unaff_EBX = unaff_EBX + *(int *)(iStack_8 + 0x34);
        iVar10 = 0;
        local_3c = local_3c + unaff_retaddr[0xd];
        if (0 < *(int *)(*(int *)(iVar2 + 4) + 0x844)) {
          iVar9 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9) =
                 *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x858) + iVar9) + iStack_30;
            *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x860) + iVar9);
            piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x854) + iVar9);
            if (local_14 <= (uint)(*piVar5 + iStack_30)) {
              *piVar5 = *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x85c) + iVar9) + iStack_18;
            }
            iVar9 = iVar9 + 4;
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(*(int *)(iVar2 + 4) + 0x844));
        }
        iStack_2c = iStack_2c + -1;
      } while (iStack_2c != 0);
    }
  }
  return;
}


