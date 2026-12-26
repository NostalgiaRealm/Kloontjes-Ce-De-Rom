
/* ==== FUN_1000a779 @ 1000a779 ==== 
 * signature: undefined4 __stdcall FUN_1000a779(void)
 * body: 1000a779-1000a899;1000a8ac-1000a8d7
 */

undefined4 FUN_1000a779(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  int unaff_EBP;
  uint uVar7;
  undefined2 *puVar8;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar3 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  piVar1 = *(int **)(iVar3 + 0xc);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x8004000a;
  }
  else if (((*(byte *)(iVar3 + 0x1c) & 2) == 0) && (*(int *)(*(int *)(iVar3 + 4) + 0x5c) == 0x10)) {
    (**(code **)(*piVar1 + 4))(piVar1);
    iVar3 = 0;
    *(int **)(unaff_EBP + -0x1c) = piVar1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined1 *)(unaff_EBP + -0x18) = 1;
    uVar7 = *(uint *)(unaff_EBP + 0x10) >> 1;
    if (*(char *)(unaff_EBP + -0x18) == '\0') {
      iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + 0xc),
                         uVar7 * 2,*(undefined4 *)(unaff_EBP + 0x14));
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + 0xc);
      **(undefined4 **)(unaff_EBP + 0x14) = 0;
      do {
        if (uVar7 == 0) break;
        uVar6 = 0x400;
        if (uVar7 < 0x400) {
          uVar6 = uVar7;
        }
        if (uVar6 != 0) {
          puVar8 = (undefined2 *)(unaff_EBP + -0x828);
          puVar4 = *(undefined2 **)(unaff_EBP + -0x20);
          *(uint *)(unaff_EBP + -0x28) = uVar6;
          do {
            uVar5 = *puVar4;
            if (*(char *)(unaff_EBP + -0x18) != '\0') {
              *(undefined2 *)(unaff_EBP + -0x14) = uVar5;
              *(char *)(unaff_EBP + -0x13) = (char)uVar5;
              *(char *)(unaff_EBP + -0x14) = (char)((ushort)uVar5 >> 8);
              uVar5 = *(undefined2 *)(unaff_EBP + -0x14);
            }
            *puVar8 = uVar5;
            puVar4 = puVar4 + 1;
            puVar8 = puVar8 + 1;
            piVar1 = (int *)(unaff_EBP + -0x28);
            *piVar1 = *piVar1 + -1;
          } while (*piVar1 != 0);
        }
        uVar7 = uVar7 - uVar6;
        *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + uVar6 * 2;
        iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0x828,uVar6 * 2,
                           unaff_EBP + -0x24);
        **(int **)(unaff_EBP + 0x14) = **(int **)(unaff_EBP + 0x14) + *(int *)(unaff_EBP + -0x24);
      } while (iVar3 == 0);
    }
    if (iVar3 == 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_1000a8a4();
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x10) = iVar3;
      FUN_1000a8a4();
    }
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x1c))
                      (piVar1,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                       *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar3 != 0) {
      *(int *)(unaff_EBP + -0x10) = iVar3;
    }
  }
  uVar2 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar2;
}


