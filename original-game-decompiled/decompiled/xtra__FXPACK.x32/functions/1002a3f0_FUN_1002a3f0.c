
/* ==== FUN_1002a3f0 @ 1002a3f0 ==== 
 * signature: undefined __stdcall FUN_1002a3f0(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1002a3f0-1002a788
 */

void FUN_1002a3f0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int unaff_EBX;
  int unaff_ESI;
  undefined1 *puVar10;
  uint *unaff_retaddr;
  int iVar11;
  undefined1 *puVar12;
  int iStack_2c;
  int local_28;
  byte *pbStack_24;
  int iStack_20;
  int iStack_1c;
  int local_18;
  uint uStack_14;
  undefined4 local_10;
  int iStack_8;
  int iStack_4;
  
  local_28 = 0;
  local_18 = FUN_1002e400((int)(param_2 + 1));
  local_10 = FUN_1002e3f0((int)(param_2 + 1));
  pbStack_24 = (byte *)(**(code **)*param_3)(&local_28);
  if ((((iStack_2c == 0) &&
       (puVar5 = (undefined1 *)(**(code **)*param_2)(&iStack_2c), unaff_EBX == 0)) &&
      (iStack_20 = (**(code **)*param_2)(&stack0xffffffd0), unaff_ESI == 0)) &&
     (((iStack_2c != 0 && (puVar5 != (undefined1 *)0x0)) && (iStack_20 != 0)))) {
    FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar7 = *(int **)(*(int *)(iStack_8 + 4) + 0x838);
    local_18 = piVar7[0xe];
    local_18 = (**(code **)(*piVar7 + 4))(&stack0xffffffcc);
    iVar9 = *(int *)(*(int *)(iStack_8 + 4) + 0x838);
    iVar6 = FUN_1002e400(iVar9 + 4);
    iVar11 = 0;
    uStack_14 = iVar6 * *(int *)(iVar9 + 0x38) + local_18;
    if (0 < *(int *)(*(int *)(iStack_8 + 4) + 0x844)) {
      iStack_2c = 0;
      do {
        FUN_1002c5b0(iStack_8,unaff_retaddr,
                     (int *)(*(int *)(*(int *)(iStack_8 + 4) + 0x84c) + iStack_2c));
        iVar11 = iVar11 + 1;
        iStack_2c = iStack_2c + 4;
      } while (iVar11 < *(int *)(*(int *)(iStack_8 + 4) + 0x844));
    }
    if (0 < local_28) {
      iStack_2c = local_28;
      puVar12 = (undefined1 *)0x0;
      do {
        iVar11 = 0;
        if (0 < *(int *)(*(int *)(iStack_8 + 4) + 0x844)) {
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 4;
            iVar11 = iVar11 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iStack_8 + 4) + 0x850) + -4 + iVar9) =
                 *(undefined4 *)(*(int *)(*(int *)(iStack_8 + 4) + 0x84c) + -4 + iVar9);
          } while (iVar11 < *(int *)(*(int *)(iStack_8 + 4) + 0x844));
        }
        if (0 < iStack_20) {
          local_28 = iStack_20;
          do {
            if ((int)param_2[7] < (int)(uint)*pbStack_24) {
              iVar11 = 0;
              iVar9 = *(int *)(*(int *)(iStack_8 + 4) + 0x844);
              if (0 < iVar9) {
                puVar8 = *(undefined4 **)(*(int *)(iStack_8 + 4) + 0x84c);
                do {
                  pbVar4 = (byte *)*puVar8;
                  puVar8 = puVar8 + 1;
                  iVar11 = iVar11 + (uint)*pbVar4;
                  iVar9 = iVar9 + -1;
                } while (iVar9 != 0);
              }
              if (iVar11 != 0) {
                uVar1 = puVar12[2];
                uVar2 = puVar12[1];
                uVar3 = *puVar12;
                puVar5[2] = uVar1;
                puVar5[1] = uVar2;
                *puVar5 = uVar3;
                if (1 < *(int *)(*(int *)(iStack_8 + 4) + 0x848)) {
                  puVar10 = puVar5 + param_2[0xb];
                  puVar10[2] = uVar1;
                  puVar10[1] = uVar2;
                  *puVar10 = uVar3;
                  puVar10 = puVar5 + param_2[0xf];
                  puVar10[2] = uVar1;
                  puVar10[1] = uVar2;
                  *puVar10 = uVar3;
                  puVar10 = puVar10 + param_2[0xb];
                  puVar10[2] = uVar1;
                  puVar10[1] = uVar2;
                  *puVar10 = uVar3;
                  if (2 < *(int *)(*(int *)(iStack_8 + 4) + 0x848)) {
                    puVar10 = puVar5 + -param_2[0xf];
                    puVar10[2] = uVar1;
                    puVar10[1] = uVar2;
                    *puVar10 = uVar3;
                    puVar10 = puVar10 + param_2[0xb];
                    puVar10[2] = uVar1;
                    puVar10[1] = uVar2;
                    *puVar10 = uVar3;
                    puVar10 = puVar5 + -param_2[0xb];
                    puVar10[2] = uVar1;
                    puVar10[1] = uVar2;
                    *puVar10 = uVar3;
                    puVar10 = puVar10 + param_2[0xf];
                    puVar10[2] = uVar1;
                    puVar10[1] = uVar2;
                    *puVar10 = uVar3;
                    iVar11 = param_2[0xb];
                    puVar5[iVar11 * 2 + 2] = uVar1;
                    puVar5[iVar11 * 2 + 1] = uVar2;
                    puVar5[iVar11 * 2] = uVar3;
                    puVar10 = puVar5 + iVar11 * 2 + param_2[0xf];
                    puVar10[2] = uVar1;
                    puVar10[1] = uVar2;
                    *puVar10 = uVar3;
                    iVar11 = param_2[0xf];
                    puVar5[iVar11 * 2 + 2] = uVar1;
                    puVar5[iVar11 * 2 + 1] = uVar2;
                    puVar5[iVar11 * 2] = uVar3;
                    puVar10 = puVar5 + iVar11 * 2 + param_2[0xb];
                    puVar10[2] = uVar1;
                    puVar10[1] = uVar2;
                    *puVar10 = uVar3;
                  }
                }
              }
            }
            puVar5 = puVar5 + param_2[0xb];
            iVar11 = 0;
            puVar12 = puVar12 + *(int *)(iStack_4 + 0x2c);
            pbStack_24 = pbStack_24 + unaff_retaddr[0xb];
            if (0 < *(int *)(*(int *)(iStack_8 + 4) + 0x844)) {
              iVar9 = 0;
              do {
                iVar9 = iVar9 + 4;
                iVar11 = iVar11 + 1;
                piVar7 = (int *)(*(int *)(*(int *)(iStack_8 + 4) + 0x84c) + -4 + iVar9);
                *piVar7 = *piVar7 + 1;
              } while (iVar11 < *(int *)(*(int *)(iStack_8 + 4) + 0x844));
            }
            local_28 = local_28 + -1;
          } while (local_28 != 0);
        }
        puVar5 = puVar5 + param_2[0xd];
        iVar11 = 0;
        puVar12 = puVar12 + *(int *)(iStack_4 + 0x34);
        pbStack_24 = pbStack_24 + unaff_retaddr[0xd];
        if (0 < *(int *)(*(int *)(iStack_8 + 4) + 0x844)) {
          iVar9 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iStack_8 + 4) + 0x84c) + iVar9) =
                 *(int *)(*(int *)(*(int *)(iStack_8 + 4) + 0x850) + iVar9) + iStack_1c;
            piVar7 = (int *)(*(int *)(*(int *)(iStack_8 + 4) + 0x84c) + iVar9);
            if (uStack_14 <= (uint)(*piVar7 + iStack_1c)) {
              *piVar7 = local_18;
            }
            iVar9 = iVar9 + 4;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(*(int *)(iStack_8 + 4) + 0x844));
        }
        iStack_2c = iStack_2c + -1;
      } while (iStack_2c != 0);
    }
  }
  return;
}


