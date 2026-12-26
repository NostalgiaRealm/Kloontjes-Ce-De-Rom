
/* ==== FUN_10003d80 @ 10003d80 ==== 
 * signature: undefined __stdcall FUN_10003d80(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10003d80-10004299
 */

void FUN_10003d80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint *unaff_retaddr;
  uint3 uVar18;
  uint uVar19;
  int iStack_3c;
  ushort *puStack_38;
  byte *pbStack_34;
  int local_30;
  int iStack_2c;
  short *psStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 local_1c;
  int iStack_18;
  uint local_14;
  int iStack_8;
  int iStack_4;
  
  iVar16 = 0;
  local_30 = 0;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  local_1c = (**(code **)*param_3)(&local_30);
  if (((((pbStack_34 == (byte *)0x0) &&
        (local_30 = (**(code **)*param_1)(&pbStack_34), puStack_38 == (ushort *)0x0)) &&
       (local_30 = (**(code **)*param_2)(&puStack_38), iVar4 = iStack_8, iStack_3c == 0)) &&
      ((iStack_24 != 0 && (pbStack_34 != (byte *)0x0)))) && (local_30 != 0)) {
    local_14 = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar7 = *(int **)(*(int *)(iVar4 + 4) + 0x838);
    iVar1 = piVar7[0xe];
    iStack_20 = (**(code **)(*piVar7 + 4))(&iStack_3c);
    iVar13 = *(int *)(*(int *)(iVar4 + 4) + 0x838);
    iVar6 = FUN_1002e400(iVar13 + 4);
    local_30 = 0;
    local_14 = iVar6 * *(int *)(iVar13 + 0x38) + iStack_20;
    if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
      do {
        piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar16);
        iVar16 = iVar16 + 4;
        FUN_10006d70(iVar4,unaff_retaddr,piVar7);
        local_30 = local_30 + 1;
        *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x860) + -4 + iVar16) =
             *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + -4 + iVar16);
      } while (local_30 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
    }
    if (0 < iStack_2c) {
      do {
        iVar16 = 0;
        if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
          iVar13 = 0;
          do {
            iVar13 = iVar13 + 4;
            iVar16 = iVar16 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x858) + -4 + iVar13) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + -4 + iVar13);
          } while (iVar16 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
        }
        if (0 < iStack_24) {
          local_30 = iStack_24;
          do {
            if ((int)param_2[7] < (int)(uint)*pbStack_34) {
              iVar13 = 0;
              iVar16 = *(int *)(*(int *)(iVar4 + 4) + 0x844);
              if (0 < iVar16) {
                puVar8 = *(undefined4 **)(*(int *)(iVar4 + 4) + 0x854);
                do {
                  pbVar2 = (byte *)*puVar8;
                  puVar8 = puVar8 + 1;
                  iVar13 = iVar13 + (uint)*pbVar2;
                  iVar16 = iVar16 + -1;
                } while (iVar16 != 0);
              }
              uVar5 = *psStack_28 >> 5;
              uVar19 = (uint)(CONCAT21(CONCAT11((char)*psStack_28,(char)uVar5),(char)(uVar5 >> 5)) &
                             0x1fff1f);
              uVar3 = uVar19 & 0xff1fff;
              uVar14 = (iVar13 >> (*(byte *)(*(int *)(iVar4 + 4) + 0x848) & 0x1f)) >> 3;
              uVar15 = *(uint *)(*(int *)(iVar4 + 4) + 0x84c);
              uVar17 = -((uVar15 & 2) >> 1);
              uVar9 = -((uVar15 & 4) >> 2);
              iVar16 = (uVar19 & 0xff) + (-(uVar15 & 1) ^ uVar14);
              bVar10 = (byte)uVar14;
              uVar5 = (ushort)(uVar3 >> 8);
              if (iVar16 < 0x20) {
                if (iVar16 < 0) {
                  iVar16 = (uint)uVar5 << 0x10;
                }
                else {
                  iVar16 = (uint)CONCAT21(uVar5,(char)uVar3 + ((byte)-(uVar15 & 1) ^ bVar10)) << 8;
                }
              }
              else {
                iVar16 = CONCAT22(uVar5,0x1f00);
              }
              bVar11 = (byte)((uint)iVar16 >> 0x10);
              iVar13 = (uint)bVar11 + (uVar17 ^ uVar14);
              bVar12 = (byte)((uint)iVar16 >> 0x18);
              uVar5 = (ushort)iVar16;
              if (iVar13 < 0x20) {
                if (iVar13 < 0) {
                  uVar18 = (uint3)uVar5;
                }
                else {
                  uVar18 = CONCAT12(bVar11 + ((byte)uVar17 ^ bVar10),uVar5);
                }
              }
              else {
                uVar18 = CONCAT12(0x1f,uVar5);
              }
              iVar16 = (uint)bVar12 + (uVar9 ^ uVar14);
              if (iVar16 < 0x20) {
                if (iVar16 < 0) {
                  uVar19 = (uint)uVar18;
                }
                else {
                  uVar19 = CONCAT13(bVar12 + ((byte)uVar9 ^ bVar10),uVar18);
                }
              }
              else {
                uVar19 = CONCAT13(0x1f,uVar18);
              }
              *(uint *)(*(int *)(iVar4 + 4) + 0x84c) =
                   (*(uint *)(*(int *)(iVar4 + 4) + 0x850) & uVar14) + uVar15;
              uVar15 = (uint)*pbStack_34;
              if (((int)uVar15 < (int)param_2[6]) || (param_3 != (undefined4 *)0xff)) {
                uVar5 = (short)*puStack_38 >> 5;
                bVar11 = (byte)*puStack_38 & 0x1f;
                bVar12 = (byte)uVar5 & 0x1f;
                bVar10 = (byte)(uVar5 >> 5);
                if (param_3 != (undefined4 *)0xff) {
                  uVar15 = (int)((int)param_3 * uVar15) >> 8;
                }
                uVar19 = (uint)CONCAT12((char)(((uVar19 >> 0x18) - (uint)bVar11) * uVar15 >> 8) +
                                        bVar11,CONCAT11((char)(((uVar19 >> 0x10 & 0xff) -
                                                               (uint)bVar12) * uVar15 >> 8) + bVar12
                                                        ,(char)(((uVar19 >> 8 & 0xff) -
                                                                (bVar10 & 0xffffff1f)) * uVar15 >> 8
                                                               ) + (bVar10 & 0x1f))) << 8;
              }
              *puStack_38 = (ushort)(byte)(uVar19 >> 8) << 10 | (ushort)(byte)(uVar19 >> 0x10) << 5
                            | (ushort)(byte)(uVar19 >> 0x18);
            }
            psStack_28 = (short *)((int)psStack_28 + *(int *)(iStack_4 + 0x2c));
            puStack_38 = (ushort *)((int)puStack_38 + *(int *)(iStack_8 + 0x2c));
            iVar16 = 0;
            pbStack_34 = pbStack_34 + unaff_retaddr[0xb];
            if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
              iVar13 = 0;
              do {
                piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13);
                *piVar7 = *piVar7 + 1;
                piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13);
                *piVar7 = *piVar7 + 1;
                if (iStack_18 <= *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13)) {
                  piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13);
                  *piVar7 = *piVar7 - iVar1;
                  *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13) = 0;
                }
                iVar13 = iVar13 + 4;
                iVar16 = iVar16 + 1;
              } while (iVar16 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
            }
            local_30 = local_30 + -1;
          } while (local_30 != 0);
        }
        psStack_28 = (short *)((int)psStack_28 + *(int *)(iStack_4 + 0x34));
        puStack_38 = (ushort *)((int)puStack_38 + *(int *)(iStack_8 + 0x34));
        iVar16 = 0;
        pbStack_34 = pbStack_34 + unaff_retaddr[0xd];
        if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
          iVar13 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13) =
                 *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x858) + iVar13) + iVar1;
            *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x860) + iVar13);
            piVar7 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar13);
            if (local_14 <= (uint)(*piVar7 + iVar1)) {
              *piVar7 = *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar13) + iStack_20;
            }
            iVar13 = iVar13 + 4;
            iVar16 = iVar16 + 1;
          } while (iVar16 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
        }
        iStack_2c = iStack_2c + -1;
      } while (iStack_2c != 0);
    }
  }
  return;
}


