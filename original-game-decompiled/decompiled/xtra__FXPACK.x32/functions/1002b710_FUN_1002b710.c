
/* ==== FUN_1002b710 @ 1002b710 ==== 
 * signature: undefined __stdcall FUN_1002b710(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1002b710-1002bb90
 */

void FUN_1002b710(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  int iVar15;
  undefined1 uVar16;
  undefined1 *puVar17;
  int iVar18;
  int *piVar19;
  undefined4 *puVar20;
  int unaff_EBX;
  int iVar21;
  uint *unaff_retaddr;
  undefined2 uStack_38;
  undefined1 uStack_36;
  undefined1 uStack_35;
  byte *pbVar22;
  int iStack_2c;
  byte *pbStack_28;
  int local_24;
  int iStack_20;
  int local_1c;
  uint uStack_18;
  int local_14;
  int iStack_8;
  int iStack_4;
  
  local_24 = 0;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  local_24 = (**(code **)*param_3)(&local_24);
  if (pbStack_28 == (byte *)0x0) {
    puVar17 = (undefined1 *)(**(code **)*param_1)(&pbStack_28);
    if (iStack_2c == 0) {
      local_24 = (**(code **)*param_2)(&iStack_2c);
      iVar15 = iStack_8;
      if ((((unaff_EBX == 0) && (iStack_2c != 0)) && (puVar17 != (undefined1 *)0x0)) &&
         (local_24 != 0)) {
        FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
        piVar19 = *(int **)(*(int *)(iVar15 + 4) + 0x838);
        local_1c = piVar19[0xe];
        local_1c = (**(code **)(*piVar19 + 4))(&stack0xffffffd0);
        iVar21 = *(int *)(*(int *)(iVar15 + 4) + 0x838);
        iVar18 = FUN_1002e400(iVar21 + 4);
        uStack_38 = 0;
        uStack_36 = 0;
        uStack_35 = 0;
        uStack_18 = iVar18 * *(int *)(iVar21 + 0x38) + local_1c;
        if (0 < *(int *)(*(int *)(iVar15 + 4) + 0x844)) {
          iVar21 = 0;
          do {
            piVar19 = (int *)(*(int *)(*(int *)(iVar15 + 4) + 0x84c) + iVar21);
            iVar21 = iVar21 + 4;
            FUN_1002c5b0(iVar15,unaff_retaddr,piVar19);
            iVar18 = CONCAT13(uStack_35,CONCAT12(uStack_36,uStack_38)) + 1;
            uStack_38 = (undefined2)iVar18;
            uStack_36 = (undefined1)((uint)iVar18 >> 0x10);
            uStack_35 = (undefined1)((uint)iVar18 >> 0x18);
          } while (iVar18 < *(int *)(*(int *)(iVar15 + 4) + 0x844));
        }
        if (0 < iStack_2c) {
          local_14 = iStack_2c;
          pbVar22 = (byte *)0x0;
          do {
            iVar21 = 0;
            if (0 < *(int *)(*(int *)(iVar15 + 4) + 0x844)) {
              iVar18 = 0;
              do {
                iVar18 = iVar18 + 4;
                iVar21 = iVar21 + 1;
                *(undefined4 *)(*(int *)(*(int *)(iVar15 + 4) + 0x850) + -4 + iVar18) =
                     *(undefined4 *)(*(int *)(*(int *)(iVar15 + 4) + 0x84c) + -4 + iVar18);
              } while (iVar21 < *(int *)(*(int *)(iVar15 + 4) + 0x844));
            }
            if (0 < local_24) {
              iStack_2c = local_24;
              do {
                if ((int)param_2[7] < (int)(uint)*pbStack_28) {
                  iVar18 = 0;
                  iVar21 = *(int *)(*(int *)(iVar15 + 4) + 0x844);
                  if (0 < iVar21) {
                    puVar20 = *(undefined4 **)(*(int *)(iVar15 + 4) + 0x84c);
                    do {
                      pbVar3 = (byte *)*puVar20;
                      puVar20 = puVar20 + 1;
                      iVar18 = iVar18 + (uint)*pbVar3;
                      iVar21 = iVar21 + -1;
                    } while (iVar21 != 0);
                  }
                  if (iVar18 != 0) {
                    bVar1 = pbVar22[2];
                    bVar2 = pbVar22[1];
                    uVar14 = *(undefined2 *)pbVar22;
                    uVar13 = *(undefined2 *)pbVar22;
                    uVar12 = *(undefined2 *)pbVar22;
                    uVar11 = *(undefined2 *)pbVar22;
                    uVar10 = *(undefined2 *)pbVar22;
                    uVar9 = *(undefined2 *)pbVar22;
                    uVar8 = *(undefined2 *)pbVar22;
                    uVar7 = *(undefined2 *)pbVar22;
                    uVar6 = *(undefined2 *)pbVar22;
                    uVar5 = *(undefined2 *)pbVar22;
                    uVar4 = *(undefined2 *)pbVar22;
                    uVar16 = FUN_10032060(param_1,bVar1,bVar2,*pbVar22);
                    *puVar17 = uVar16;
                    if (1 < *(int *)(*(int *)(iVar15 + 4) + 0x848)) {
                      iVar21 = *(int *)(iStack_8 + 0x2c);
                      uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar4);
                      puVar17[iVar21] = uVar16;
                      iVar21 = *(int *)(iStack_8 + 0x3c);
                      uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar5);
                      puVar17[iVar21] = uVar16;
                      iVar18 = *(int *)(iStack_8 + 0x2c);
                      uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar6);
                      (puVar17 + iVar21)[iVar18] = uVar16;
                      if (2 < *(int *)(*(int *)(iVar15 + 4) + 0x848)) {
                        iVar21 = *(int *)(iStack_8 + 0x3c);
                        uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar7);
                        puVar17[-iVar21] = uVar16;
                        iVar18 = *(int *)(iStack_8 + 0x2c);
                        uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar8);
                        (puVar17 + -iVar21)[iVar18] = uVar16;
                        iVar21 = *(int *)(iStack_8 + 0x2c);
                        uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar9);
                        puVar17[-iVar21] = uVar16;
                        iVar18 = *(int *)(iStack_8 + 0x3c);
                        uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar10);
                        (puVar17 + -iVar21)[iVar18] = uVar16;
                        iVar21 = *(int *)(iStack_8 + 0x2c);
                        uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar11);
                        puVar17[iVar21 * 2] = uVar16;
                        iVar18 = *(int *)(iStack_8 + 0x3c);
                        uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar12);
                        (puVar17 + iVar21 * 2)[iVar18] = uVar16;
                        iVar21 = *(int *)(iStack_8 + 0x3c);
                        uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar13);
                        puVar17[iVar21 * 2] = uVar16;
                        iVar18 = *(int *)(iStack_8 + 0x2c);
                        uVar16 = FUN_10032060(param_1,bVar1,bVar2,(byte)uVar14);
                        (puVar17 + iVar21 * 2)[iVar18] = uVar16;
                      }
                    }
                  }
                }
                puVar17 = puVar17 + *(int *)(iStack_8 + 0x2c);
                pbVar22 = pbVar22 + *(int *)(iStack_4 + 0x2c);
                pbStack_28 = pbStack_28 + unaff_retaddr[0xb];
                iVar21 = 0;
                if (0 < *(int *)(*(int *)(iVar15 + 4) + 0x844)) {
                  iVar18 = 0;
                  do {
                    iVar18 = iVar18 + 4;
                    iVar21 = iVar21 + 1;
                    piVar19 = (int *)(*(int *)(*(int *)(iVar15 + 4) + 0x84c) + -4 + iVar18);
                    *piVar19 = *piVar19 + 1;
                  } while (iVar21 < *(int *)(*(int *)(iVar15 + 4) + 0x844));
                }
                iStack_2c = iStack_2c + -1;
              } while (iStack_2c != 0);
            }
            puVar17 = puVar17 + *(int *)(iStack_8 + 0x34);
            pbVar22 = pbVar22 + *(int *)(iStack_4 + 0x34);
            pbStack_28 = pbStack_28 + unaff_retaddr[0xd];
            iVar21 = 0;
            if (0 < *(int *)(*(int *)(iVar15 + 4) + 0x844)) {
              iVar18 = 0;
              do {
                *(int *)(*(int *)(*(int *)(iVar15 + 4) + 0x84c) + iVar18) =
                     *(int *)(*(int *)(*(int *)(iVar15 + 4) + 0x850) + iVar18) + iStack_20;
                piVar19 = (int *)(*(int *)(*(int *)(iVar15 + 4) + 0x84c) + iVar18);
                if (uStack_18 <= (uint)(*piVar19 + iStack_20)) {
                  *piVar19 = local_1c;
                }
                iVar18 = iVar18 + 4;
                iVar21 = iVar21 + 1;
              } while (iVar21 < *(int *)(*(int *)(iVar15 + 4) + 0x844));
            }
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
      }
    }
  }
  return;
}


