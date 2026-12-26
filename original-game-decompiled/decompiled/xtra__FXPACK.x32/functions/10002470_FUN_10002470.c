
/* ==== FUN_10002470 @ 10002470 ==== 
 * signature: undefined __stdcall FUN_10002470(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, int param_5)
 * body: 10002470-10002c3d
 */

void FUN_10002470(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5)

{
  char cVar1;
  ushort *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int unaff_ESI;
  int iVar15;
  char *unaff_EDI;
  uint *unaff_retaddr;
  byte bVar17;
  uint3 uVar16;
  ushort uVar18;
  byte bVar19;
  ushort *puStack_44;
  byte *pbStack_3c;
  int iStack_38;
  int local_34;
  int local_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int local_1c;
  int iStack_18;
  uint local_14;
  int iStack_8;
  int iStack_4;
  
  iVar15 = 0;
  local_14 = 0;
  local_34 = param_5;
  local_30 = 0;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  pbStack_3c = (byte *)(**(code **)*param_3)(&local_30);
  if ((((local_34 == 0) && (puVar5 = (undefined1 *)(**(code **)*param_1)(&local_34), iStack_38 == 0)
       ) && (iStack_38 = (**(code **)*param_2)(&iStack_38), iVar4 = iStack_8,
            pbStack_3c == (byte *)0x0)) &&
     (((puStack_44 != (ushort *)0x0 && (unaff_ESI != 0)) && (iStack_38 != 0)))) {
    iStack_18 = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar7 = *(int **)(*(int *)(iVar4 + 4) + 0x838);
    iStack_2c = piVar7[0xe];
    iStack_18 = (**(code **)(*piVar7 + 4))(&pbStack_3c);
    iVar13 = *(int *)(*(int *)(iVar4 + 4) + 0x838);
    iVar6 = FUN_1002e400(iVar13 + 4);
    local_14 = iVar6 * *(int *)(iVar13 + 0x38) + iStack_18;
    iVar13 = 0;
    if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
      do {
        iVar13 = iVar13 + 1;
        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar15);
        iVar15 = iVar15 + 4;
        FUN_10006d70(iVar4,unaff_retaddr,piVar7);
        *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x860) + -4 + iVar15) =
             *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + -4 + iVar15);
      } while (iVar13 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
    }
    if (0 < iStack_2c) {
      do {
        iVar15 = 0;
        if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
          iVar13 = 0;
          do {
            iVar13 = iVar13 + 4;
            iVar15 = iVar15 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x858) + -4 + iVar13) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + -4 + iVar13);
          } while (iVar15 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
        }
        do {
          iVar15 = 0;
          if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
            iVar13 = 0;
            do {
              piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13);
              *piVar7 = *piVar7 + (uint)*puStack_44;
              piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13);
              *piVar7 = *piVar7 + (uint)*puStack_44;
              if (local_1c <= *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13)) {
                piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13);
                *piVar7 = *piVar7 - local_30;
                piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13);
                *piVar7 = *piVar7 + -0x140;
              }
              iVar13 = iVar13 + 4;
              iVar15 = iVar15 + 1;
            } while (iVar15 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
          }
          uStack_28 = (uint)(*puStack_44 == 0);
          uVar9 = (uint)*puStack_44;
          puVar5 = puVar5 + *(int *)(iStack_4 + 0x2c) * uVar9;
          unaff_EDI = unaff_EDI + *(int *)(iStack_8 + 0x2c) * uVar9;
          pbStack_3c = pbStack_3c + unaff_retaddr[0xb] * uVar9;
          puStack_44 = puStack_44 + 1;
          while( true ) {
            if (*puStack_44 == 0) {
              uStack_28 = uStack_28 + 1;
            }
            else {
              local_34 = 0;
              if (*puStack_44 != 0) {
                do {
                  iVar13 = 0;
                  iVar15 = *(int *)(*(int *)(iVar4 + 4) + 0x844);
                  if (0 < iVar15) {
                    puVar8 = *(undefined4 **)(*(int *)(iVar4 + 4) + 0x854);
                    do {
                      pbVar3 = (byte *)*puVar8;
                      puVar8 = puVar8 + 1;
                      iVar13 = iVar13 + (uint)*pbVar3;
                      iVar15 = iVar15 + -1;
                    } while (iVar15 != 0);
                  }
                  uVar14 = iVar13 >> (*(byte *)(*(int *)(iVar4 + 4) + 0x848) & 0x1f);
                  bVar17 = puVar5[2];
                  uVar9 = *(uint *)(*(int *)(iVar4 + 4) + 0x84c);
                  uVar10 = -((uVar9 & 2) >> 1);
                  uVar12 = -((uVar9 & 4) >> 2);
                  iVar15 = (uint)bVar17 + (uVar14 ^ -(uVar9 & 1));
                  bVar11 = (byte)uVar14;
                  uVar18 = (ushort)(CONCAT12(*puVar5,CONCAT11(puVar5[1],bVar17)) >> 8);
                  if (iVar15 < 0x100) {
                    if (iVar15 < 0) {
                      iVar15 = (uint)uVar18 << 0x10;
                    }
                    else {
                      iVar15 = (uint)CONCAT21(uVar18,bVar17 + (bVar11 ^ (byte)-(uVar9 & 1))) << 8;
                    }
                  }
                  else {
                    iVar15 = CONCAT22(uVar18,0xff00);
                  }
                  bVar17 = (byte)((uint)iVar15 >> 0x10);
                  iVar13 = (uint)bVar17 + (uVar14 ^ uVar10);
                  bVar19 = (byte)((uint)iVar15 >> 0x18);
                  uVar18 = (ushort)iVar15;
                  if (iVar13 < 0x100) {
                    if (iVar13 < 0) {
                      uVar16 = (uint3)uVar18;
                    }
                    else {
                      uVar16 = CONCAT12(bVar17 + (bVar11 ^ (byte)uVar10),uVar18);
                    }
                  }
                  else {
                    uVar16 = CONCAT12(0xff,uVar18);
                  }
                  iVar15 = (uint)bVar19 + (uVar14 ^ uVar12);
                  if (iVar15 < 0x100) {
                    if (iVar15 < 0) {
                      uVar10 = (uint)uVar16;
                    }
                    else {
                      uVar10 = CONCAT13(bVar19 + (bVar11 ^ (byte)uVar12),uVar16);
                    }
                  }
                  else {
                    uVar10 = CONCAT13(0xff,uVar16);
                  }
                  *(uint *)(*(int *)(iVar4 + 4) + 0x84c) =
                       (*(uint *)(*(int *)(iVar4 + 4) + 0x850) & uVar14) + uVar9;
                  if (param_3 == (undefined4 *)0xff) {
                    uVar9 = (uint)*pbStack_3c;
                  }
                  else {
                    uVar9 = (int)((uint)*pbStack_3c * (int)param_3) >> 8;
                  }
                  cVar1 = (char)(((uVar10 >> 8 & 0xff) - (uint)(byte)unaff_EDI[2]) * uVar9 >> 8) +
                          unaff_EDI[2];
                  unaff_EDI[2] = cVar1;
                  unaff_EDI[1] = (char)(((uVar10 >> 0x10 & 0xff) - (uint)(byte)unaff_EDI[1]) * uVar9
                                       >> 8) + unaff_EDI[1];
                  *unaff_EDI = (char)(((uVar10 >> 0x18) - (CONCAT11(cVar1,*unaff_EDI) & 0xff)) *
                                      uVar9 >> 8) + *unaff_EDI;
                  puVar5 = puVar5 + *(int *)(iStack_4 + 0x2c);
                  unaff_EDI = unaff_EDI + *(int *)(iStack_8 + 0x2c);
                  pbStack_3c = pbStack_3c + unaff_retaddr[0xb];
                  iVar15 = 0;
                  if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
                    iVar13 = 0;
                    do {
                      piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13);
                      *piVar7 = *piVar7 + 1;
                      piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13);
                      *piVar7 = *piVar7 + 1;
                      if (local_1c <= *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13)) {
                        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13);
                        *piVar7 = *piVar7 - local_30;
                        *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13) = 0;
                      }
                      iVar13 = iVar13 + 4;
                      iVar15 = iVar15 + 1;
                    } while (iVar15 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
                  }
                  local_34 = local_34 + 1;
                } while (local_34 < (int)(uint)*puStack_44);
              }
            }
            puVar2 = puStack_44 + 1;
            if (0xfe < (int)param_3) {
              if (*puVar2 == 0) {
                uStack_28 = uStack_28 + 1;
              }
              else {
                local_34 = 0;
                if (*puVar2 != 0) {
                  do {
                    iVar6 = 0;
                    iVar15 = *(int *)(iVar4 + 4);
                    iVar13 = *(int *)(iVar15 + 0x844);
                    if (0 < iVar13) {
                      puVar8 = *(undefined4 **)(iVar15 + 0x854);
                      do {
                        pbVar3 = (byte *)*puVar8;
                        puVar8 = puVar8 + 1;
                        iVar6 = iVar6 + (uint)*pbVar3;
                        iVar13 = iVar13 + -1;
                      } while (iVar13 != 0);
                    }
                    uVar12 = iVar6 >> (*(byte *)(iVar15 + 0x848) & 0x1f);
                    bVar17 = puVar5[2];
                    uVar9 = -(*(uint *)(iVar15 + 0x84c) & 1);
                    uVar10 = -((*(uint *)(iVar15 + 0x84c) & 2) >> 1);
                    uVar14 = -((*(uint *)(iVar15 + 0x84c) & 4) >> 2);
                    iVar13 = (uint)bVar17 + (uVar9 ^ uVar12);
                    bVar11 = (byte)uVar12;
                    uVar18 = (ushort)(CONCAT12(*puVar5,CONCAT11(puVar5[1],bVar17)) >> 8);
                    if (iVar13 < 0x100) {
                      if (iVar13 < 0) {
                        iVar13 = (uint)uVar18 << 0x10;
                      }
                      else {
                        iVar13 = (uint)CONCAT21(uVar18,bVar17 + ((byte)uVar9 ^ bVar11)) << 8;
                      }
                    }
                    else {
                      iVar13 = CONCAT22(uVar18,0xff00);
                    }
                    bVar17 = (byte)((uint)iVar13 >> 0x10);
                    iVar6 = (uint)bVar17 + (uVar10 ^ uVar12);
                    bVar19 = (byte)((uint)iVar13 >> 0x18);
                    uVar18 = (ushort)iVar13;
                    if (iVar6 < 0x100) {
                      if (iVar6 < 0) {
                        uVar16 = (uint3)uVar18;
                      }
                      else {
                        uVar16 = CONCAT12(bVar17 + ((byte)uVar10 ^ bVar11),uVar18);
                      }
                    }
                    else {
                      uVar16 = CONCAT12(0xff,uVar18);
                    }
                    iVar13 = (uint)bVar19 + (uVar14 ^ uVar12);
                    if (iVar13 < 0x100) {
                      if (iVar13 < 0) {
                        uVar9 = (uint)uVar16;
                      }
                      else {
                        uVar9 = CONCAT13(bVar19 + ((byte)uVar14 ^ bVar11),uVar16);
                      }
                    }
                    else {
                      uVar9 = CONCAT13(0xff,uVar16);
                    }
                    *(uint *)(iVar15 + 0x84c) =
                         (*(uint *)(iVar15 + 0x850) & uVar12) + *(int *)(iVar15 + 0x84c);
                    unaff_EDI[2] = (char)(uVar9 >> 8);
                    unaff_EDI[1] = (char)(uVar9 >> 0x10);
                    *unaff_EDI = (char)(uVar9 >> 0x18);
                    puVar5 = puVar5 + *(int *)(iStack_4 + 0x2c);
                    unaff_EDI = unaff_EDI + *(int *)(iStack_8 + 0x2c);
                    pbStack_3c = pbStack_3c + unaff_retaddr[0xb];
                    iVar15 = 0;
                    if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
                      iVar13 = 0;
                      do {
                        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13);
                        *piVar7 = *piVar7 + 1;
                        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13);
                        *piVar7 = *piVar7 + 1;
                        if (local_1c <= *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13)) {
                          piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13);
                          *piVar7 = *piVar7 - local_30;
                          *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13) = 0;
                        }
                        iVar13 = iVar13 + 4;
                        iVar15 = iVar15 + 1;
                      } while (iVar15 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
                    }
                    local_34 = local_34 + 1;
                  } while (local_34 < (int)(uint)*puVar2);
                }
              }
              puStack_44 = puStack_44 + 2;
              goto LAB_10002b8a;
            }
            puStack_44 = puVar2;
            if (iStack_24 != 0) break;
            iStack_24 = 1;
          }
          iStack_24 = 0;
LAB_10002b8a:
        } while ((int)uStack_28 < 3);
        puVar5 = puVar5 + *(int *)(iStack_4 + 0x34);
        unaff_EDI = unaff_EDI + *(int *)(iStack_8 + 0x34);
        pbStack_3c = pbStack_3c + unaff_retaddr[0xd];
        iVar15 = 0;
        if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
          iVar13 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13) =
                 *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x858) + iVar13) + local_30;
            *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x860) + iVar13);
            piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13);
            if (local_14 <= (uint)(*piVar7 + local_30)) {
              *piVar7 = *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13) + iStack_18;
            }
            iVar13 = iVar13 + 4;
            iVar15 = iVar15 + 1;
          } while (iVar15 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
        }
        iStack_2c = iStack_2c + -1;
      } while (iStack_2c != 0);
    }
  }
  return;
}


