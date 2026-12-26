
/* ==== FUN_10003580 @ 10003580 ==== 
 * signature: undefined __stdcall FUN_10003580(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, byte * param_5)
 * body: 10003580-10003d7c
 */

void FUN_10003580(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 byte *param_5)

{
  undefined1 uVar1;
  byte *pbVar2;
  short sVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  char cVar11;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte bVar12;
  ushort uVar13;
  uint uVar14;
  char cVar17;
  ushort *unaff_EBX;
  int iVar15;
  uint uVar16;
  undefined1 *unaff_ESI;
  int iVar18;
  uint *unaff_retaddr;
  uint3 uVar19;
  uint3 uVar20;
  byte bVar21;
  ushort *puVar22;
  ushort *puStack_44;
  int iStack_40;
  byte *local_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  uint uStack_2c;
  int iStack_28;
  int local_20;
  undefined4 uStack_1c;
  int local_18;
  uint uStack_14;
  int iStack_8;
  int iStack_4;
  
  iVar18 = 0;
  local_18 = 0;
  local_3c = param_5;
  local_30 = 0;
  local_20 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  puStack_44 = (ushort *)(**(code **)*param_3)(&local_30);
  if ((((iStack_34 == 0) && (local_3c = (byte *)(**(code **)*param_1)(&iStack_34), iStack_38 == 0))
      && (iStack_38 = (**(code **)*param_2)(&iStack_38), iVar4 = iStack_8, local_3c == (byte *)0x0))
     && (((unaff_EBX != (ushort *)0x0 && (iStack_40 != 0)) && (iStack_38 != 0)))) {
    uStack_1c = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar7 = *(int **)(*(int *)(iVar4 + 4) + 0x838);
    local_30 = piVar7[0xe];
    local_18 = (**(code **)(*piVar7 + 4))(&local_3c);
    iVar15 = *(int *)(*(int *)(iVar4 + 4) + 0x838);
    iVar6 = FUN_1002e400(iVar15 + 4);
    uStack_14 = iVar6 * *(int *)(iVar15 + 0x38) + local_18;
    iVar15 = 0;
    if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
      do {
        iVar15 = iVar15 + 1;
        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar18);
        iVar18 = iVar18 + 4;
        FUN_10006d70(iVar4,unaff_retaddr,piVar7);
        *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x860) + -4 + iVar18) =
             *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + -4 + iVar18);
      } while (iVar15 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
    }
    if (0 < local_30) {
      do {
        iVar18 = 0;
        if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
          iVar15 = 0;
          do {
            iVar15 = iVar15 + 4;
            iVar18 = iVar18 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x858) + -4 + iVar15) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + -4 + iVar15);
          } while (iVar18 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
        }
        do {
          iVar18 = 0;
          if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
            iVar15 = 0;
            do {
              piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar15);
              *piVar7 = *piVar7 + (uint)*unaff_EBX;
              piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15);
              *piVar7 = *piVar7 + (uint)*unaff_EBX;
              if (local_20 <= *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15)) {
                piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar15);
                *piVar7 = *piVar7 - iStack_34;
                piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15);
                *piVar7 = *piVar7 + -0x140;
              }
              iVar15 = iVar15 + 4;
              iVar18 = iVar18 + 1;
            } while (iVar18 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
          }
          uStack_2c = (uint)(*unaff_EBX == 0);
          uVar8 = (uint)*unaff_EBX;
          unaff_ESI = unaff_ESI + *(int *)(iStack_4 + 0x2c) * uVar8;
          puStack_44 = (ushort *)((int)puStack_44 + *(int *)(iStack_8 + 0x2c) * uVar8);
          local_3c = local_3c + unaff_retaddr[0xb] * uVar8;
          puVar22 = unaff_EBX + 1;
          while( true ) {
            if (*puVar22 == 0) {
              uStack_2c = uStack_2c + 1;
            }
            else {
              iStack_38 = 0;
              if (*puVar22 != 0) {
                do {
                  iVar6 = 0;
                  iVar18 = *(int *)(iVar4 + 4);
                  iVar15 = *(int *)(iVar18 + 0x844);
                  if (0 < iVar15) {
                    puVar9 = *(undefined4 **)(iVar18 + 0x854);
                    do {
                      pbVar2 = (byte *)*puVar9;
                      puVar9 = puVar9 + 1;
                      iVar6 = iVar6 + (uint)*pbVar2;
                      iVar15 = iVar15 + -1;
                    } while (iVar15 != 0);
                  }
                  uVar14 = (iVar6 >> (*(byte *)(iVar18 + 0x848) & 0x1f)) >> 3;
                  sVar3 = *(short *)(unaff_ESI + 1);
                  uVar1 = *unaff_ESI;
                  uVar8 = -(*(uint *)(iVar18 + 0x84c) & 1);
                  uVar10 = -((*(uint *)(iVar18 + 0x84c) & 2) >> 1);
                  uVar16 = -((*(uint *)(iVar18 + 0x84c) & 4) >> 2);
                  bVar5 = (byte)((ushort)sVar3 >> 8);
                  iVar15 = (uint)bVar5 + (uVar8 ^ uVar14);
                  bVar12 = (byte)uVar14;
                  if (iVar15 < 0x20) {
                    if (iVar15 < 0) {
                      iVar15 = (CONCAT12(uVar1,sVar3) & 0xff00ff) << 8;
                    }
                    else {
                      iVar15 = CONCAT13(uVar1,CONCAT12(bVar5 + ((byte)uVar8 ^ bVar12),sVar3 << 8));
                    }
                  }
                  else {
                    iVar15 = CONCAT13(uVar1,CONCAT12(0x1f,sVar3 << 8));
                  }
                  bVar5 = (byte)((uint)iVar15 >> 8);
                  iVar6 = (uint)bVar5 + (uVar10 ^ uVar14);
                  uVar13 = (ushort)((uint)iVar15 >> 0x10);
                  if (iVar6 < 0x20) {
                    if (iVar6 < 0) {
                      uVar8 = (uint)uVar13 << 0x10;
                    }
                    else {
                      uVar8 = (uint)CONCAT21(uVar13,bVar5 + ((byte)uVar10 ^ bVar12)) << 8;
                    }
                  }
                  else {
                    uVar8 = CONCAT22(uVar13,0x1f00);
                  }
                  bVar5 = (byte)(uVar8 >> 0x18);
                  iVar15 = (uint)bVar5 + (uVar16 ^ uVar14);
                  if (iVar15 < 0x20) {
                    if (iVar15 < 0) {
                      uVar8 = uVar8 & 0xffffff;
                    }
                    else {
                      uVar8 = CONCAT13(bVar5 + ((byte)uVar16 ^ bVar12),(int3)uVar8);
                    }
                  }
                  else {
                    uVar8 = CONCAT13(0x1f,(int3)uVar8);
                  }
                  *(uint *)(iVar18 + 0x84c) =
                       (*(uint *)(iVar18 + 0x850) & uVar14) + *(int *)(iVar18 + 0x84c);
                  uVar13 = (short)*puStack_44 >> 5;
                  uVar20 = (uint3)(uVar8 >> 8);
                  uVar8 = CONCAT31(uVar20,(char)*puStack_44) & 0xffffff1f;
                  bVar5 = (byte)uVar13 & 0x1f;
                  bVar12 = (byte)(uVar13 >> 5);
                  if (param_3 == (undefined4 *)0xff) {
                    uVar10 = (uint)*local_3c;
                  }
                  else {
                    uVar10 = (int)((uint)*local_3c * (int)param_3) >> 8;
                  }
                  bVar21 = (byte)(uVar8 >> 0x18);
                  uVar19 = CONCAT12((char)(((uVar20 >> 8 & 0xff) - (bVar12 & 0xffffff1f)) * uVar10
                                          >> 8) + (bVar12 & 0x1f),(short)uVar8);
                  cVar17 = (char)(((uVar20 & 0xff) - (uint)bVar5) * uVar10 >> 8);
                  cVar11 = (char)(((uint)bVar21 - (uVar19 & 0xff)) * uVar10 >> 8);
                  *puStack_44 = (ushort)(byte)(cVar17 + bVar5) << 5 |
                                (short)(CONCAT13(cVar11,CONCAT21((short)(CONCAT13(bVar21,uVar19) >>
                                                                        0x10),cVar17) << 8) >> 0x10)
                                << 10 | (ushort)(byte)(cVar11 + (char)uVar8);
                  unaff_ESI = unaff_ESI + *(int *)(iStack_4 + 0x2c);
                  puStack_44 = (ushort *)((int)puStack_44 + *(int *)(iStack_8 + 0x2c));
                  iVar18 = 0;
                  local_3c = local_3c + unaff_retaddr[0xb];
                  if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
                    iVar15 = 0;
                    do {
                      piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar15);
                      *piVar7 = *piVar7 + 1;
                      piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15);
                      *piVar7 = *piVar7 + 1;
                      if (local_20 <= *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15)) {
                        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar15);
                        *piVar7 = *piVar7 - iStack_34;
                        *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15) = 0;
                      }
                      iVar15 = iVar15 + 4;
                      iVar18 = iVar18 + 1;
                    } while (iVar18 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
                  }
                  iStack_38 = iStack_38 + 1;
                } while (iStack_38 < (int)(uint)*puVar22);
              }
            }
            unaff_EBX = puVar22 + 1;
            if (0xfe < (int)param_3) {
              if (*unaff_EBX == 0) {
                uStack_2c = uStack_2c + 1;
              }
              else {
                iStack_38 = 0;
                if (*unaff_EBX != 0) {
                  do {
                    iVar6 = 0;
                    iVar18 = *(int *)(iVar4 + 4);
                    iVar15 = *(int *)(iVar18 + 0x844);
                    if (0 < iVar15) {
                      puVar9 = *(undefined4 **)(iVar18 + 0x854);
                      do {
                        pbVar2 = (byte *)*puVar9;
                        puVar9 = puVar9 + 1;
                        iVar6 = iVar6 + (uint)*pbVar2;
                        iVar15 = iVar15 + -1;
                      } while (iVar15 != 0);
                    }
                    uVar14 = (iVar6 >> (*(byte *)(iVar18 + 0x848) & 0x1f)) >> 3;
                    sVar3 = *(short *)(unaff_ESI + 1);
                    uVar1 = *unaff_ESI;
                    uVar8 = -(*(uint *)(iVar18 + 0x84c) & 1);
                    uVar10 = -((*(uint *)(iVar18 + 0x84c) & 2) >> 1);
                    uVar16 = -((*(uint *)(iVar18 + 0x84c) & 4) >> 2);
                    bVar5 = (byte)((ushort)sVar3 >> 8);
                    iVar15 = (uint)bVar5 + (uVar8 ^ uVar14);
                    bVar12 = (byte)uVar14;
                    if (iVar15 < 0x20) {
                      if (iVar15 < 0) {
                        iVar15 = (CONCAT12(uVar1,sVar3) & 0xff00ff) << 8;
                      }
                      else {
                        iVar15 = CONCAT13(uVar1,CONCAT12(bVar5 + ((byte)uVar8 ^ bVar12),sVar3 << 8))
                        ;
                      }
                    }
                    else {
                      iVar15 = CONCAT13(uVar1,CONCAT12(0x1f,sVar3 << 8));
                    }
                    bVar5 = (byte)((uint)iVar15 >> 8);
                    iVar6 = (uint)bVar5 + (uVar10 ^ uVar14);
                    uVar13 = (ushort)((uint)iVar15 >> 0x10);
                    if (iVar6 < 0x20) {
                      if (iVar6 < 0) {
                        uVar8 = (uint)uVar13 << 0x10;
                      }
                      else {
                        uVar8 = (uint)CONCAT21(uVar13,bVar5 + ((byte)uVar10 ^ bVar12)) << 8;
                      }
                    }
                    else {
                      uVar8 = CONCAT22(uVar13,0x1f00);
                    }
                    bVar5 = (byte)(uVar8 >> 0x18);
                    iVar15 = (uint)bVar5 + (uVar16 ^ uVar14);
                    if (iVar15 < 0x20) {
                      if (iVar15 < 0) {
                        uVar8 = uVar8 & 0xffffff;
                      }
                      else {
                        uVar8 = CONCAT13(bVar5 + ((byte)uVar16 ^ bVar12),(int3)uVar8);
                      }
                    }
                    else {
                      uVar8 = CONCAT13(0x1f,(int3)uVar8);
                    }
                    *(uint *)(iVar18 + 0x84c) =
                         (*(uint *)(iVar18 + 0x850) & uVar14) + *(int *)(iVar18 + 0x84c);
                    *puStack_44 = (ushort)(byte)(uVar8 >> 8) << 5 |
                                  (ushort)(byte)(uVar8 >> 0x10) << 10 |
                                  (ushort)(byte)(uVar8 >> 0x18);
                    unaff_ESI = unaff_ESI + *(int *)(iStack_4 + 0x2c);
                    puStack_44 = (ushort *)((int)puStack_44 + *(int *)(iStack_8 + 0x2c));
                    iVar18 = 0;
                    local_3c = local_3c + unaff_retaddr[0xb];
                    if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
                      iVar15 = 0;
                      do {
                        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar15);
                        *piVar7 = *piVar7 + 1;
                        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15);
                        *piVar7 = *piVar7 + 1;
                        if (local_20 <= *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15)) {
                          piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar15);
                          *piVar7 = *piVar7 - iStack_34;
                          *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15) = 0;
                        }
                        iVar15 = iVar15 + 4;
                        iVar18 = iVar18 + 1;
                      } while (iVar18 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
                    }
                    iStack_38 = iStack_38 + 1;
                  } while (iStack_38 < (int)(uint)*unaff_EBX);
                }
              }
              unaff_EBX = puVar22 + 2;
              goto LAB_10003cc9;
            }
            if (iStack_28 != 0) break;
            iStack_28 = 1;
            puVar22 = unaff_EBX;
          }
          iStack_28 = 0;
LAB_10003cc9:
        } while ((int)uStack_2c < 3);
        unaff_ESI = unaff_ESI + *(int *)(iStack_4 + 0x34);
        puStack_44 = (ushort *)((int)puStack_44 + *(int *)(iStack_8 + 0x34));
        iVar18 = 0;
        local_3c = local_3c + unaff_retaddr[0xd];
        if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
          iVar15 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar15) =
                 *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x858) + iVar15) + iStack_34;
            *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x860) + iVar15);
            piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar15);
            if (uStack_14 <= (uint)(*piVar7 + iStack_34)) {
              *piVar7 = *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar15) + local_18;
            }
            iVar15 = iVar15 + 4;
            iVar18 = iVar18 + 1;
          } while (iVar18 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
        }
        local_30 = local_30 + -1;
      } while (local_30 != 0);
    }
  }
  return;
}


