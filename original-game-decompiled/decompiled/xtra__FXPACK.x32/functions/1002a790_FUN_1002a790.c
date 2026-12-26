
/* ==== FUN_1002a790 @ 1002a790 ==== 
 * signature: undefined __stdcall FUN_1002a790(undefined4 param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1002a790-1002abdc
 */

void FUN_1002a790(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int unaff_EBX;
  undefined1 *puVar11;
  int iVar12;
  int unaff_EDI;
  uint *unaff_retaddr;
  byte **ppbStack_44;
  undefined1 *puVar13;
  int iStack_30;
  byte *local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  uint local_1c;
  int iStack_18;
  undefined4 local_14;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_2c = (byte *)0x0;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  ppbStack_44 = &local_2c;
  iStack_28 = (**(code **)*param_4)();
  if ((((iStack_30 == 0) && (iVar6 = (**(code **)*param_2)(&iStack_30), unaff_EBX == 0)) &&
      (iStack_24 = (**(code **)*param_3)(&stack0xffffffcc), iVar6 == 0)) &&
     (((iStack_30 != 0 && (unaff_EDI != 0)) && (iStack_24 != 0)))) {
    puVar7 = (undefined1 *)(**(code **)*unaff_retaddr)(&stack0xffffffc8);
    iVar5 = iStack_c;
    FUN_1002e3f0(*(int *)(*(int *)(iStack_c + 4) + 0x838) + 4);
    piVar9 = *(int **)(*(int *)(iVar5 + 4) + 0x838);
    iStack_20 = piVar9[0xe];
    iStack_20 = (**(code **)(*piVar9 + 4))(&stack0xffffffc4);
    iVar12 = *(int *)(*(int *)(iVar5 + 4) + 0x838);
    iVar8 = FUN_1002e400(iVar12 + 4);
    iVar6 = 0;
    local_1c = iVar8 * *(int *)(iVar12 + 0x38) + iStack_20;
    if (0 < *(int *)(*(int *)(iVar5 + 4) + 0x844)) {
      iVar12 = 0;
      do {
        piVar9 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 0x84c) + iVar12);
        iVar12 = iVar12 + 4;
        FUN_1002c5b0(iVar5,unaff_retaddr,piVar9);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(*(int *)(iVar5 + 4) + 0x844));
    }
    if (0 < iStack_30) {
      iStack_18 = iStack_30;
      puVar13 = (undefined1 *)0x0;
      do {
        iVar6 = 0;
        if (0 < *(int *)(*(int *)(iVar5 + 4) + 0x844)) {
          iVar12 = 0;
          do {
            iVar12 = iVar12 + 4;
            iVar6 = iVar6 + 1;
            *(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + 0x850) + -4 + iVar12) =
                 *(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + 0x84c) + -4 + iVar12);
          } while (iVar6 < *(int *)(*(int *)(iVar5 + 4) + 0x844));
        }
        if (0 < iStack_28) {
          iStack_30 = iStack_28;
          do {
            if ((int)param_2[7] < (int)(uint)*local_2c) {
              iVar12 = 0;
              iVar6 = *(int *)(*(int *)(iVar5 + 4) + 0x844);
              if (0 < iVar6) {
                puVar10 = *(undefined4 **)(*(int *)(iVar5 + 4) + 0x84c);
                do {
                  pbVar4 = (byte *)*puVar10;
                  puVar10 = puVar10 + 1;
                  iVar12 = iVar12 + (uint)*pbVar4;
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
              if (iVar12 != 0) {
                uVar1 = puVar13[2];
                uVar2 = puVar13[1];
                uVar3 = *puVar13;
                *(undefined1 *)((int)ppbStack_44 + 2) = uVar1;
                *(undefined1 *)((int)ppbStack_44 + 1) = uVar2;
                *(undefined1 *)ppbStack_44 = uVar3;
                *puVar7 = 0xff;
                if (1 < *(int *)(*(int *)(iVar5 + 4) + 0x848)) {
                  puVar11 = (undefined1 *)((int)ppbStack_44 + *(int *)(iStack_c + 0x2c));
                  puVar11[2] = uVar1;
                  puVar11[1] = uVar2;
                  iVar6 = iStack_c;
                  *puVar11 = uVar3;
                  puVar11 = (undefined1 *)((int)ppbStack_44 + *(int *)(iVar6 + 0x3c));
                  puVar11[2] = uVar1;
                  puVar11[1] = uVar2;
                  *puVar11 = uVar3;
                  puVar11 = puVar11 + *(int *)(iStack_c + 0x2c);
                  puVar11[2] = uVar1;
                  puVar11[1] = uVar2;
                  *puVar11 = uVar3;
                  puVar7[*(int *)(iStack_8 + 0x2c)] = 0xff;
                  iVar6 = *(int *)(iStack_8 + 0x3c);
                  puVar7[iVar6] = 0xff;
                  (puVar7 + iVar6)[*(int *)(iStack_8 + 0x2c)] = 0xff;
                  if (2 < *(int *)(*(int *)(iVar5 + 4) + 0x848)) {
                    puVar11 = (undefined1 *)((int)ppbStack_44 - *(int *)(iStack_c + 0x3c));
                    puVar11[2] = uVar1;
                    puVar11[1] = uVar2;
                    *puVar11 = uVar3;
                    puVar11 = puVar11 + *(int *)(iStack_c + 0x2c);
                    puVar11[2] = uVar1;
                    puVar11[1] = uVar2;
                    *puVar11 = uVar3;
                    puVar11 = (undefined1 *)((int)ppbStack_44 - *(int *)(iStack_c + 0x2c));
                    puVar11[2] = uVar1;
                    puVar11[1] = uVar2;
                    *puVar11 = uVar3;
                    puVar11 = puVar11 + *(int *)(iStack_c + 0x3c);
                    puVar11[2] = uVar1;
                    puVar11[1] = uVar2;
                    *puVar11 = uVar3;
                    iVar6 = *(int *)(iStack_c + 0x2c);
                    *(undefined1 *)((int)ppbStack_44 + iVar6 * 2 + 2) = uVar1;
                    puVar11 = (undefined1 *)((int)ppbStack_44 + iVar6 * 2);
                    puVar11[1] = uVar2;
                    *puVar11 = uVar3;
                    puVar11 = puVar11 + *(int *)(iStack_c + 0x3c);
                    puVar11[2] = uVar1;
                    puVar11[1] = uVar2;
                    *puVar11 = uVar3;
                    iVar6 = *(int *)(iStack_c + 0x3c);
                    *(undefined1 *)((int)ppbStack_44 + iVar6 * 2 + 2) = uVar1;
                    puVar11 = (undefined1 *)((int)ppbStack_44 + iVar6 * 2);
                    puVar11[1] = uVar2;
                    *puVar11 = uVar3;
                    puVar11 = puVar11 + *(int *)(iStack_c + 0x2c);
                    puVar11[2] = uVar1;
                    puVar11[1] = uVar2;
                    *puVar11 = uVar3;
                    iVar6 = *(int *)(iStack_8 + 0x3c);
                    puVar7[-iVar6] = 0xff;
                    (puVar7 + -iVar6)[*(int *)(iStack_8 + 0x2c)] = 0xff;
                    iVar6 = *(int *)(iStack_8 + 0x2c);
                    puVar7[-iVar6] = 0xff;
                    (puVar7 + -iVar6)[*(int *)(iStack_8 + 0x3c)] = 0xff;
                    iVar6 = *(int *)(iStack_8 + 0x2c);
                    puVar7[iVar6 * 2] = 0xff;
                    (puVar7 + iVar6 * 2)[*(int *)(iStack_8 + 0x3c)] = 0xff;
                    iVar6 = *(int *)(iStack_8 + 0x3c);
                    puVar7[iVar6 * 2] = 0xff;
                    (puVar7 + iVar6 * 2)[*(int *)(iStack_8 + 0x2c)] = 0xff;
                  }
                }
              }
            }
            puVar13 = puVar13 + *(int *)(iStack_4 + 0x2c);
            iVar6 = 0;
            ppbStack_44 = (byte **)((int)ppbStack_44 + *(int *)(iStack_c + 0x2c));
            local_2c = local_2c + unaff_retaddr[0xb];
            puVar7 = puVar7 + *(int *)(iStack_8 + 0x2c);
            if (0 < *(int *)(*(int *)(iVar5 + 4) + 0x844)) {
              iVar12 = 0;
              do {
                iVar12 = iVar12 + 4;
                iVar6 = iVar6 + 1;
                piVar9 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 0x84c) + -4 + iVar12);
                *piVar9 = *piVar9 + 1;
              } while (iVar6 < *(int *)(*(int *)(iVar5 + 4) + 0x844));
            }
            iStack_30 = iStack_30 + -1;
          } while (iStack_30 != 0);
        }
        puVar13 = puVar13 + *(int *)(iStack_4 + 0x34);
        iVar6 = 0;
        ppbStack_44 = (byte **)((int)ppbStack_44 + *(int *)(iStack_c + 0x34));
        local_2c = local_2c + unaff_retaddr[0xd];
        puVar7 = puVar7 + *(int *)(iStack_8 + 0x34);
        if (0 < *(int *)(*(int *)(iVar5 + 4) + 0x844)) {
          iVar12 = 0;
          do {
            *(int *)(*(int *)(*(int *)(iVar5 + 4) + 0x84c) + iVar12) =
                 *(int *)(*(int *)(*(int *)(iVar5 + 4) + 0x850) + iVar12) + iStack_24;
            piVar9 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 0x84c) + iVar12);
            if (local_1c <= (uint)(*piVar9 + iStack_24)) {
              *piVar9 = iStack_20;
            }
            iVar12 = iVar12 + 4;
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(*(int *)(iVar5 + 4) + 0x844));
        }
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


