
/* ==== FUN_10004ac0 @ 10004ac0 ==== 
 * signature: undefined __stdcall FUN_10004ac0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 10004ac0-10004f00
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_10004ac0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  int iVar8;
  int *piVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  byte bVar16;
  char cVar17;
  int unaff_EBX;
  int iVar18;
  undefined4 *puVar19;
  uint *unaff_retaddr;
  char cVar20;
  char *pcVar21;
  int iStack_44;
  int aiStack_40 [2];
  short *psStack_38;
  byte *pbStack_34;
  int local_30;
  undefined4 uStack_2c;
  int local_20;
  int iStack_18;
  uint uStack_14;
  int iStack_8;
  int iStack_4;
  
  iVar18 = 0;
  aiStack_40[1] = 0;
  local_30 = FUN_1002e400((int)(param_2 + 1));
  local_20 = FUN_1002e3f0((int)(param_2 + 1));
  uStack_2c = (**(code **)*param_3)(aiStack_40 + 1);
  if ((((aiStack_40[0] == 0) && (aiStack_40[0] = (**(code **)*param_1)(aiStack_40), iStack_44 == 0))
      && (local_30 = (**(code **)*param_2)(&iStack_44), iVar4 = iStack_8, unaff_EBX == 0)) &&
     (((pbStack_34 != (byte *)0x0 && (iStack_44 != 0)) && (local_30 != 0)))) {
    uStack_14 = FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar9 = *(int **)(*(int *)(iVar4 + 4) + 0x838);
    iVar1 = piVar9[0xe];
    local_20 = (**(code **)(*piVar9 + 4))(&stack0xffffffb8);
    iVar14 = *(int *)(*(int *)(iVar4 + 4) + 0x838);
    iVar8 = FUN_1002e400(iVar14 + 4);
    iStack_44 = 0;
    uStack_14 = iVar8 * *(int *)(iVar14 + 0x38) + local_20;
    if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
      do {
        piVar9 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar18);
        iVar18 = iVar18 + 4;
        FUN_10006d70(iVar4,unaff_retaddr,piVar9);
        iStack_44 = iStack_44 + 1;
        *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x860) + -4 + iVar18) =
             *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + -4 + iVar18);
      } while (iStack_44 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
    }
    if (0 < aiStack_40[0]) {
      pcVar21 = (char *)0x0;
      do {
        iVar18 = 0;
        if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
          iVar14 = 0;
          do {
            iVar14 = iVar14 + 4;
            iVar18 = iVar18 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x858) + -4 + iVar14) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + -4 + iVar14);
          } while (iVar18 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
        }
        if (0 < local_30) {
          iStack_44 = local_30;
          do {
            if ((int)param_2[7] < (int)(uint)*pbStack_34) {
              iVar14 = 0;
              iVar18 = *(int *)(*(int *)(iVar4 + 4) + 0x844);
              if (0 < iVar18) {
                puVar19 = *(undefined4 **)(*(int *)(iVar4 + 4) + 0x854);
                do {
                  pbVar2 = (byte *)*puVar19;
                  puVar19 = puVar19 + 1;
                  iVar14 = iVar14 + (uint)*pbVar2;
                  iVar18 = iVar18 + -1;
                } while (iVar18 != 0);
              }
              uVar7 = *psStack_38 >> 5;
              bVar10 = (byte)*psStack_38 & 0x1f;
              bVar16 = (byte)uVar7;
              uVar15 = (iVar14 >> (*(byte *)(*(int *)(iVar4 + 4) + 0x848) & 0x1f)) >> 3;
              bVar5 = (byte)(uVar7 >> 5);
              uVar3 = *(uint *)(*(int *)(iVar4 + 4) + 0x84c);
              uVar11 = -((uVar3 & 2) >> 1);
              uVar12 = -((uVar3 & 4) >> 2);
              iVar18 = (-(uVar3 & 1) ^ uVar15) + (bVar5 & 0xffffff1f);
              bVar13 = (byte)uVar15;
              if (iVar18 < 0x20) {
                if (iVar18 < 0) {
                  cVar6 = '\0';
                }
                else {
                  cVar6 = (bVar5 & 0x1f) + ((byte)-(uVar3 & 1) ^ bVar13);
                }
              }
              else {
                cVar6 = '\x1f';
              }
              iVar18 = (uVar11 ^ uVar15) + (bVar16 & 0xffffff1f);
              if (iVar18 < 0x20) {
                if (iVar18 < 0) {
                  cVar17 = '\0';
                }
                else {
                  cVar17 = (bVar16 & 0x1f) + ((byte)uVar11 ^ bVar13);
                }
              }
              else {
                cVar17 = '\x1f';
              }
              iVar18 = (uint)bVar10 + (uVar12 ^ uVar15);
              if (iVar18 < 0x20) {
                if (iVar18 < 0) {
                  cVar20 = '\0';
                }
                else {
                  cVar20 = bVar10 + ((byte)uVar12 ^ bVar13);
                }
              }
              else {
                cVar20 = '\x1f';
              }
              *(uint *)(*(int *)(iVar4 + 4) + 0x84c) =
                   (*(uint *)(*(int *)(iVar4 + 4) + 0x850) & uVar15) + uVar3;
              pcVar21[2] = cVar6;
              pcVar21[1] = cVar17;
              *pcVar21 = cVar20;
            }
            psStack_38 = (short *)((int)psStack_38 + *(int *)(iStack_4 + 0x2c));
            pcVar21 = pcVar21 + *(int *)(iStack_8 + 0x2c);
            pbStack_34 = pbStack_34 + unaff_retaddr[0xb];
            iVar18 = 0;
            if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
              iVar14 = 0;
              do {
                piVar9 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar14);
                *piVar9 = *piVar9 + 1;
                piVar9 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar14);
                *piVar9 = *piVar9 + 1;
                if (iStack_18 <= *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar14)) {
                  piVar9 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar14);
                  *piVar9 = *piVar9 - iVar1;
                  *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar14) = 0;
                }
                iVar14 = iVar14 + 4;
                iVar18 = iVar18 + 1;
              } while (iVar18 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
            }
            iStack_44 = iStack_44 + -1;
          } while (iStack_44 != 0);
        }
        psStack_38 = (short *)((int)psStack_38 + *(int *)(iStack_4 + 0x34));
        pcVar21 = pcVar21 + *(int *)(iStack_8 + 0x34);
        pbStack_34 = pbStack_34 + unaff_retaddr[0xd];
        iVar18 = 0;
        if (0 < *(int *)(*(int *)(iVar4 + 4) + 0x844)) {
          iVar14 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar14) =
                 *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x858) + iVar14) + iVar1;
            *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar14) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 0x860) + iVar14);
            piVar9 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 0x854) + iVar14);
            if (uStack_14 <= (uint)(*piVar9 + iVar1)) {
              *piVar9 = *(int *)(*(int *)(*(int *)(iVar4 + 4) + 0x85c) + iVar14) + local_20;
            }
            iVar14 = iVar14 + 4;
            iVar18 = iVar18 + 1;
          } while (iVar18 < *(int *)(*(int *)(iVar4 + 4) + 0x844));
        }
        aiStack_40[0] = aiStack_40[0] + -1;
      } while (aiStack_40[0] != 0);
    }
  }
  return;
}


