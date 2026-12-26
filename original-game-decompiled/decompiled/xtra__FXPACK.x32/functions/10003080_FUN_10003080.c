
/* ==== FUN_10003080 @ 10003080 ==== 
 * signature: undefined __stdcall FUN_10003080(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10003080-1000357b
 */

void FUN_10003080(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  byte *pbVar3;
  short sVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int *piVar9;
  ushort uVar10;
  undefined4 *puVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  int unaff_EBX;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint *unaff_retaddr;
  byte bVar19;
  undefined1 *puVar20;
  int iStack_3c;
  ushort *puStack_38;
  byte *local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_24;
  int iStack_20;
  undefined4 local_1c;
  int iStack_18;
  uint local_14;
  int iStack_8;
  int iStack_4;
  
  iVar16 = 0;
  local_34 = (byte *)0x0;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  local_34 = (byte *)(**(code **)*param_3)(&local_34);
  if (((((puStack_38 == (ushort *)0x0) &&
        (iStack_30 = (**(code **)*param_1)(&puStack_38), iStack_3c == 0)) &&
       (iStack_30 = (**(code **)*param_2)(&iStack_3c), iVar5 = iStack_8, unaff_EBX == 0)) &&
      ((iStack_3c != 0 && (local_34 != (byte *)0x0)))) && (iStack_30 != 0)) {
    local_14 = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar9 = *(int **)(*(int *)(iVar5 + 4) + 0x838);
    iVar2 = piVar9[0xe];
    iStack_20 = (**(code **)(*piVar9 + 4))(&stack0xffffffc0);
    iVar14 = *(int *)(*(int *)(iVar5 + 4) + 0x838);
    iVar8 = FUN_1002e400(iVar14 + 4);
    iStack_30 = 0;
    local_14 = iVar8 * *(int *)(iVar14 + 0x38) + iStack_20;
    if (0 < *(int *)(*(int *)(iVar5 + 4) + 0x844)) {
      do {
        piVar9 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 0x854) + iVar16);
        iVar16 = iVar16 + 4;
        FUN_10006d70(iVar5,unaff_retaddr,piVar9);
        iStack_30 = iStack_30 + 1;
        *(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + 0x860) + -4 + iVar16) =
             *(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + 0x85c) + -4 + iVar16);
      } while (iStack_30 < *(int *)(*(int *)(iVar5 + 4) + 0x844));
    }
    if (0 < iStack_2c) {
      puVar20 = (undefined1 *)0x0;
      do {
        iVar16 = 0;
        if (0 < *(int *)(*(int *)(iVar5 + 4) + 0x844)) {
          iVar14 = 0;
          do {
            iVar14 = iVar14 + 4;
            iVar16 = iVar16 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + 0x858) + -4 + iVar14) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + 0x854) + -4 + iVar14);
          } while (iVar16 < *(int *)(*(int *)(iVar5 + 4) + 0x844));
        }
        if (0 < iStack_24) {
          iStack_30 = iStack_24;
          do {
            if ((int)param_2[7] < (int)(uint)*local_34) {
              iVar14 = 0;
              iVar16 = *(int *)(*(int *)(iVar5 + 4) + 0x844);
              if (0 < iVar16) {
                puVar11 = *(undefined4 **)(*(int *)(iVar5 + 4) + 0x854);
                do {
                  pbVar3 = (byte *)*puVar11;
                  puVar11 = puVar11 + 1;
                  iVar14 = iVar14 + (uint)*pbVar3;
                  iVar16 = iVar16 + -1;
                } while (iVar16 != 0);
              }
              uVar15 = (iVar14 >> (*(byte *)(*(int *)(iVar5 + 4) + 0x848) & 0x1f)) >> 3;
              sVar4 = *(short *)(puVar20 + 1);
              uVar1 = *puVar20;
              uVar18 = *(uint *)(*(int *)(iVar5 + 4) + 0x84c);
              uVar17 = -((uVar18 & 2) >> 1);
              uVar12 = -((uVar18 & 4) >> 2);
              bVar6 = (byte)((ushort)sVar4 >> 8);
              iVar16 = (uint)bVar6 + (-(uVar18 & 1) ^ uVar15);
              bVar13 = (byte)uVar15;
              if (iVar16 < 0x20) {
                if (iVar16 < 0) {
                  iVar16 = (CONCAT12(uVar1,sVar4) & 0xff00ff) << 8;
                }
                else {
                  iVar16 = CONCAT13(uVar1,CONCAT12(bVar6 + ((byte)-(uVar18 & 1) ^ bVar13),sVar4 << 8
                                                  ));
                }
              }
              else {
                iVar16 = CONCAT13(uVar1,CONCAT12(0x1f,sVar4 << 8));
              }
              bVar6 = (byte)((uint)iVar16 >> 8);
              iVar14 = (uint)bVar6 + (uVar15 ^ uVar17);
              uVar10 = (ushort)((uint)iVar16 >> 0x10);
              if (iVar14 < 0x20) {
                if (iVar14 < 0) {
                  uVar17 = (uint)uVar10 << 0x10;
                }
                else {
                  uVar17 = (uint)CONCAT21(uVar10,bVar6 + (bVar13 ^ (byte)uVar17)) << 8;
                }
              }
              else {
                uVar17 = CONCAT22(uVar10,0x1f00);
              }
              bVar6 = (byte)(uVar17 >> 0x18);
              iVar16 = (uint)bVar6 + (uVar15 ^ uVar12);
              if (iVar16 < 0x20) {
                if (iVar16 < 0) {
                  uVar17 = uVar17 & 0xffffff;
                }
                else {
                  iStack_3c._0_1_ = (byte)uVar12;
                  uVar17 = CONCAT13(bVar6 + (bVar13 ^ (byte)iStack_3c),(int3)uVar17);
                }
              }
              else {
                uVar17 = CONCAT13(0x1f,(int3)uVar17);
              }
              *(uint *)(*(int *)(iVar5 + 4) + 0x84c) =
                   (*(uint *)(*(int *)(iVar5 + 4) + 0x850) & uVar15) + uVar18;
              uVar18 = (uint)*local_34;
              if (((int)uVar18 < (int)param_2[6]) || (param_3 != (undefined4 *)0xff)) {
                uVar10 = (short)*puStack_38 >> 5;
                bVar6 = (byte)*puStack_38 & 0x1f;
                bVar7 = (byte)uVar10;
                bVar13 = (byte)(uVar10 >> 5);
                if (param_3 != (undefined4 *)0xff) {
                  uVar18 = (int)((int)param_3 * uVar18) >> 8;
                }
                bVar19 = (byte)(uVar17 >> 0x18);
                uVar17 = CONCAT13((char)(((uint)bVar19 - (uint)bVar6) * uVar18 >> 8) + bVar6,
                                  CONCAT21(CONCAT11(bVar19,(char)(((uVar17 >> 0x10 & 0xff) -
                                                                  (bVar13 & 0xffffff1f)) * uVar18 >>
                                                                 8) + (bVar13 & 0x1f)),
                                           (char)(((uVar17 >> 8 & 0xff) - (bVar7 & 0xffffff1f)) *
                                                  uVar18 >> 8) + (bVar7 & 0x1f)) << 8);
              }
              *puStack_38 = (ushort)(byte)(uVar17 >> 8) << 5 | (ushort)(byte)(uVar17 >> 0x10) << 10
                            | (ushort)(byte)(uVar17 >> 0x18);
            }
            puVar20 = puVar20 + *(int *)(iStack_4 + 0x2c);
            puStack_38 = (ushort *)((int)puStack_38 + *(int *)(iStack_8 + 0x2c));
            iVar16 = 0;
            local_34 = local_34 + unaff_retaddr[0xb];
            if (0 < *(int *)(*(int *)(iVar5 + 4) + 0x844)) {
              iVar14 = 0;
              do {
                piVar9 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 0x854) + iVar14);
                *piVar9 = *piVar9 + 1;
                piVar9 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 0x85c) + iVar14);
                *piVar9 = *piVar9 + 1;
                if (iStack_18 <= *(int *)(*(int *)(*(int *)(iVar5 + 4) + 0x85c) + iVar14)) {
                  piVar9 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 0x854) + iVar14);
                  *piVar9 = *piVar9 - iVar2;
                  *(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + 0x85c) + iVar14) = 0;
                }
                iVar14 = iVar14 + 4;
                iVar16 = iVar16 + 1;
              } while (iVar16 < *(int *)(*(int *)(iVar5 + 4) + 0x844));
            }
            iStack_30 = iStack_30 + -1;
          } while (iStack_30 != 0);
        }
        puVar20 = puVar20 + *(int *)(iStack_4 + 0x34);
        puStack_38 = (ushort *)((int)puStack_38 + *(int *)(iStack_8 + 0x34));
        iVar16 = 0;
        local_34 = local_34 + unaff_retaddr[0xd];
        if (0 < *(int *)(*(int *)(iVar5 + 4) + 0x844)) {
          iVar14 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar5 + 4) + 0x854) + iVar14) =
                 *(int *)(*(int *)(*(int *)(iVar5 + 4) + 0x858) + iVar14) + iVar2;
            *(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + 0x85c) + iVar14) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + 0x860) + iVar14);
            piVar9 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 0x854) + iVar14);
            if (local_14 <= (uint)(*piVar9 + iVar2)) {
              *piVar9 = *(int *)(*(int *)(*(int *)(iVar5 + 4) + 0x85c) + iVar14) + iStack_20;
            }
            iVar14 = iVar14 + 4;
            iVar16 = iVar16 + 1;
          } while (iVar16 < *(int *)(*(int *)(iVar5 + 4) + 0x844));
        }
        iStack_2c = iStack_2c + -1;
      } while (iStack_2c != 0);
    }
  }
  return;
}


