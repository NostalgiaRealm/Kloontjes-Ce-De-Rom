
/* ==== FUN_100042a0 @ 100042a0 ==== 
 * signature: undefined __stdcall FUN_100042a0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, short * param_5)
 * body: 100042a0-10004abb
 */

void FUN_100042a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 short *param_5)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  ushort *unaff_ESI;
  int iVar17;
  uint *unaff_retaddr;
  uint3 uVar18;
  ushort *puVar19;
  ushort *puStack_48;
  int iStack_44;
  short *local_40;
  byte *pbStack_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  int local_20;
  undefined4 uStack_1c;
  int local_18;
  uint uStack_14;
  int iStack_8;
  int iStack_4;
  
  iVar17 = 0;
  local_18 = 0;
  local_40 = param_5;
  local_34 = 0;
  local_20 = FUN_1002e400((int)(param_2 + 1));
  FUN_1002e3f0((int)(param_2 + 1));
  local_34 = (**(code **)*param_3)(&local_34);
  if ((((iStack_38 == 0) &&
       (local_40 = (short *)(**(code **)*param_1)(&iStack_38), pbStack_3c == (byte *)0x0)) &&
      (iStack_38 = (**(code **)*param_2)(&pbStack_3c), iVar3 = iStack_8, local_40 == (short *)0x0))
     && (((pbStack_3c != (byte *)0x0 && (iStack_44 != 0)) && (iStack_38 != 0)))) {
    uStack_1c = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar6 = *(int **)(*(int *)(iVar3 + 4) + 0x838);
    iStack_30 = piVar6[0xe];
    local_18 = (**(code **)(*piVar6 + 4))(&local_40);
    iVar16 = *(int *)(*(int *)(iVar3 + 4) + 0x838);
    iVar5 = FUN_1002e400(iVar16 + 4);
    uStack_14 = iVar5 * *(int *)(iVar16 + 0x38) + local_18;
    iVar16 = 0;
    if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
      do {
        iVar16 = iVar16 + 1;
        piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar17);
        iVar17 = iVar17 + 4;
        FUN_10006d70(iVar3,unaff_retaddr,piVar6);
        *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x860) + -4 + iVar17) =
             *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + -4 + iVar17);
      } while (iVar16 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
    }
    if (0 < iStack_30) {
      do {
        iVar17 = 0;
        if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
          iVar16 = 0;
          do {
            iVar16 = iVar16 + 4;
            iVar17 = iVar17 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x858) + -4 + iVar16) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + -4 + iVar16);
          } while (iVar17 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
        }
        do {
          iVar17 = 0;
          if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
            iVar16 = 0;
            do {
              piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar16);
              *piVar6 = *piVar6 + (uint)*unaff_ESI;
              piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16);
              *piVar6 = *piVar6 + (uint)*unaff_ESI;
              if (local_20 <= *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16)) {
                piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar16);
                *piVar6 = *piVar6 - local_34;
                piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16);
                *piVar6 = *piVar6 + -0x140;
              }
              iVar16 = iVar16 + 4;
              iVar17 = iVar17 + 1;
            } while (iVar17 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
          }
          uStack_2c = (uint)(*unaff_ESI == 0);
          uVar11 = (uint)*unaff_ESI;
          local_40 = (short *)((int)local_40 + *(int *)(iStack_4 + 0x2c) * uVar11);
          puStack_48 = (ushort *)((int)puStack_48 + *(int *)(iStack_8 + 0x2c) * uVar11);
          pbStack_3c = pbStack_3c + unaff_retaddr[0xb] * uVar11;
          puVar19 = unaff_ESI + 1;
          while( true ) {
            if (*puVar19 == 0) {
              uStack_2c = uStack_2c + 1;
            }
            else {
              iStack_38 = 0;
              if (*puVar19 != 0) {
                do {
                  iVar5 = 0;
                  iVar17 = *(int *)(iVar3 + 4);
                  iVar16 = *(int *)(iVar17 + 0x844);
                  if (0 < iVar16) {
                    puVar12 = *(undefined4 **)(iVar17 + 0x854);
                    do {
                      pbVar1 = (byte *)*puVar12;
                      puVar12 = puVar12 + 1;
                      iVar5 = iVar5 + (uint)*pbVar1;
                      iVar16 = iVar16 + -1;
                    } while (iVar16 != 0);
                  }
                  uVar4 = *local_40 >> 5;
                  uVar15 = (iVar5 >> (*(byte *)(iVar17 + 0x848) & 0x1f)) >> 3;
                  uVar11 = (uint)(CONCAT21(CONCAT11((char)*local_40,(char)uVar4),(char)(uVar4 >> 5))
                                 & 0x1fff1f);
                  uVar2 = uVar11 & 0xff1fff;
                  uVar13 = -(*(uint *)(iVar17 + 0x84c) & 1);
                  uVar7 = -((*(uint *)(iVar17 + 0x84c) & 2) >> 1);
                  uVar8 = -((*(uint *)(iVar17 + 0x84c) & 4) >> 2);
                  iVar16 = (uVar11 & 0xff) + (uVar13 ^ uVar15);
                  bVar14 = (byte)uVar15;
                  uVar4 = (ushort)(uVar2 >> 8);
                  if (iVar16 < 0x20) {
                    if (iVar16 < 0) {
                      iVar16 = (uint)uVar4 << 0x10;
                    }
                    else {
                      iVar16 = (uint)CONCAT21(uVar4,(char)uVar2 + ((byte)uVar13 ^ bVar14)) << 8;
                    }
                  }
                  else {
                    iVar16 = CONCAT22(uVar4,0x1f00);
                  }
                  bVar9 = (byte)((uint)iVar16 >> 0x10);
                  iVar5 = (uint)bVar9 + (uVar7 ^ uVar15);
                  bVar10 = (byte)((uint)iVar16 >> 0x18);
                  uVar4 = (ushort)iVar16;
                  if (iVar5 < 0x20) {
                    if (iVar5 < 0) {
                      uVar18 = (uint3)uVar4;
                    }
                    else {
                      uVar18 = CONCAT12(bVar9 + ((byte)uVar7 ^ bVar14),uVar4);
                    }
                  }
                  else {
                    uVar18 = CONCAT12(0x1f,uVar4);
                  }
                  iVar16 = (uint)bVar10 + (uVar8 ^ uVar15);
                  if (iVar16 < 0x20) {
                    if (iVar16 < 0) {
                      uVar11 = (uint)uVar18;
                    }
                    else {
                      uVar11 = CONCAT13(bVar10 + ((byte)uVar8 ^ bVar14),uVar18);
                    }
                  }
                  else {
                    uVar11 = CONCAT13(0x1f,uVar18);
                  }
                  *(uint *)(iVar17 + 0x84c) =
                       (*(uint *)(iVar17 + 0x850) & uVar15) + *(int *)(iVar17 + 0x84c);
                  uVar4 = (short)*puStack_48 >> 5;
                  bVar9 = (byte)*puStack_48;
                  uVar18 = (uint3)(uVar11 >> 8);
                  bVar10 = (byte)uVar4 & 0x1f;
                  bVar14 = (byte)(uVar4 >> 5);
                  if (param_3 == (undefined4 *)0xff) {
                    uVar11 = (uint)*pbStack_3c;
                  }
                  else {
                    uVar11 = (int)((uint)*pbStack_3c * (int)param_3) >> 8;
                  }
                  bVar14 = (char)(((uVar18 & 0xff) - (bVar14 & 0xffffff1f)) * uVar11 >> 8) +
                           (bVar14 & 0x1f);
                  *puStack_48 = (ushort)bVar14 << 10 |
                                (ushort)(byte)((char)(((uVar18 >> 8 & 0xff) - (uint)bVar10) * uVar11
                                                     >> 8) + bVar10) << 5 |
                                (ushort)(byte)((char)(((uint)(uVar18 >> 0x10) -
                                                      ((CONCAT11(bVar14,bVar9) & 0xff1f) & 0xff)) *
                                                      uVar11 >> 8) + (bVar9 & 0x1f));
                  local_40 = (short *)((int)local_40 + *(int *)(iStack_4 + 0x2c));
                  puStack_48 = (ushort *)((int)puStack_48 + *(int *)(iStack_8 + 0x2c));
                  pbStack_3c = pbStack_3c + unaff_retaddr[0xb];
                  iVar17 = 0;
                  if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
                    iVar16 = 0;
                    do {
                      piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar16);
                      *piVar6 = *piVar6 + 1;
                      piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16);
                      *piVar6 = *piVar6 + 1;
                      if (local_20 <= *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16)) {
                        piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar16);
                        *piVar6 = *piVar6 - local_34;
                        *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16) = 0;
                      }
                      iVar16 = iVar16 + 4;
                      iVar17 = iVar17 + 1;
                    } while (iVar17 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
                  }
                  iStack_38 = iStack_38 + 1;
                } while (iStack_38 < (int)(uint)*puVar19);
              }
            }
            unaff_ESI = puVar19 + 1;
            if (0xfe < (int)param_3) {
              if (*unaff_ESI == 0) {
                uStack_2c = uStack_2c + 1;
              }
              else {
                iStack_38 = 0;
                if (*unaff_ESI != 0) {
                  do {
                    iVar5 = 0;
                    iVar17 = *(int *)(iVar3 + 4);
                    iVar16 = *(int *)(iVar17 + 0x844);
                    if (0 < iVar16) {
                      puVar12 = *(undefined4 **)(iVar17 + 0x854);
                      do {
                        pbVar1 = (byte *)*puVar12;
                        puVar12 = puVar12 + 1;
                        iVar5 = iVar5 + (uint)*pbVar1;
                        iVar16 = iVar16 + -1;
                      } while (iVar16 != 0);
                    }
                    uVar4 = *local_40 >> 5;
                    uVar15 = (iVar5 >> (*(byte *)(iVar17 + 0x848) & 0x1f)) >> 3;
                    uVar11 = (uint)(CONCAT21(CONCAT11((char)*local_40,(char)uVar4),
                                             (char)(uVar4 >> 5)) & 0x1fff1f);
                    uVar2 = uVar11 & 0xff1fff;
                    uVar7 = -(*(uint *)(iVar17 + 0x84c) & 1);
                    uVar8 = -((*(uint *)(iVar17 + 0x84c) & 2) >> 1);
                    uVar13 = -((*(uint *)(iVar17 + 0x84c) & 4) >> 2);
                    iVar16 = (uVar11 & 0xff) + (uVar7 ^ uVar15);
                    bVar14 = (byte)uVar15;
                    uVar4 = (ushort)(uVar2 >> 8);
                    if (iVar16 < 0x20) {
                      if (iVar16 < 0) {
                        iVar16 = (uint)uVar4 << 0x10;
                      }
                      else {
                        iVar16 = (uint)CONCAT21(uVar4,(char)uVar2 + ((byte)uVar7 ^ bVar14)) << 8;
                      }
                    }
                    else {
                      iVar16 = CONCAT22(uVar4,0x1f00);
                    }
                    bVar9 = (byte)((uint)iVar16 >> 0x10);
                    iVar5 = (uint)bVar9 + (uVar8 ^ uVar15);
                    bVar10 = (byte)((uint)iVar16 >> 0x18);
                    uVar4 = (ushort)iVar16;
                    if (iVar5 < 0x20) {
                      if (iVar5 < 0) {
                        uVar18 = (uint3)uVar4;
                      }
                      else {
                        uVar18 = CONCAT12(bVar9 + ((byte)uVar8 ^ bVar14),uVar4);
                      }
                    }
                    else {
                      uVar18 = CONCAT12(0x1f,uVar4);
                    }
                    iVar16 = (uint)bVar10 + (uVar13 ^ uVar15);
                    if (iVar16 < 0x20) {
                      if (iVar16 < 0) {
                        uVar11 = (uint)uVar18;
                      }
                      else {
                        uVar11 = CONCAT13(bVar10 + ((byte)uVar13 ^ bVar14),uVar18);
                      }
                    }
                    else {
                      uVar11 = CONCAT13(0x1f,uVar18);
                    }
                    *(uint *)(iVar17 + 0x84c) =
                         (*(uint *)(iVar17 + 0x850) & uVar15) + *(int *)(iVar17 + 0x84c);
                    *puStack_48 = (ushort)(byte)(uVar11 >> 8) << 10 |
                                  (ushort)(byte)(uVar11 >> 0x10) << 5 |
                                  (ushort)(byte)(uVar11 >> 0x18);
                    local_40 = (short *)((int)local_40 + *(int *)(iStack_4 + 0x2c));
                    puStack_48 = (ushort *)((int)puStack_48 + *(int *)(iStack_8 + 0x2c));
                    pbStack_3c = pbStack_3c + unaff_retaddr[0xb];
                    iVar17 = 0;
                    if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
                      iVar16 = 0;
                      do {
                        piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar16);
                        *piVar6 = *piVar6 + 1;
                        piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16);
                        *piVar6 = *piVar6 + 1;
                        if (local_20 <= *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16)) {
                          piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar16);
                          *piVar6 = *piVar6 - local_34;
                          *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16) = 0;
                        }
                        iVar16 = iVar16 + 4;
                        iVar17 = iVar17 + 1;
                      } while (iVar17 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
                    }
                    iStack_38 = iStack_38 + 1;
                  } while (iStack_38 < (int)(uint)*unaff_ESI);
                }
              }
              unaff_ESI = puVar19 + 2;
              goto LAB_10004a08;
            }
            if (iStack_28 != 0) break;
            iStack_28 = 1;
            puVar19 = unaff_ESI;
          }
          iStack_28 = 0;
LAB_10004a08:
        } while ((int)uStack_2c < 3);
        local_40 = (short *)((int)local_40 + *(int *)(iStack_4 + 0x34));
        puStack_48 = (ushort *)((int)puStack_48 + *(int *)(iStack_8 + 0x34));
        pbStack_3c = pbStack_3c + unaff_retaddr[0xd];
        iVar17 = 0;
        if (0 < *(int *)(*(int *)(iVar3 + 4) + 0x844)) {
          iVar16 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar16) =
                 *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x858) + iVar16) + local_34;
            *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar3 + 4) + 0x860) + iVar16);
            piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 0x854) + iVar16);
            if (uStack_14 <= (uint)(*piVar6 + local_34)) {
              *piVar6 = *(int *)(*(int *)(*(int *)(iVar3 + 4) + 0x85c) + iVar16) + local_18;
            }
            iVar16 = iVar16 + 4;
            iVar17 = iVar17 + 1;
          } while (iVar17 < *(int *)(*(int *)(iVar3 + 4) + 0x844));
        }
        iStack_30 = iStack_30 + -1;
      } while (iStack_30 != 0);
    }
  }
  return;
}


