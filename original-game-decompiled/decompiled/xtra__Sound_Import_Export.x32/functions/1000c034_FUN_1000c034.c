
/* ==== FUN_1000c034 @ 1000c034 ==== 
 * signature: undefined4 __stdcall FUN_1000c034(void)
 * body: 1000c034-1000c12a;1000c13d-1000c16c
 */

undefined4 FUN_1000c034(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  int unaff_EBP;
  uint uVar8;
  undefined2 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar4 = *(int *)(unaff_EBP + 8);
  iVar1 = *(int *)(iVar4 + 0x14);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  if (iVar1 == 0x10) {
    piVar2 = *(int **)(iVar4 + 0xc);
    (**(code **)(*piVar2 + 4))(piVar2);
    iVar4 = 0;
    *(int **)(unaff_EBP + -0x18) = piVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined1 *)(unaff_EBP + -0x14) = 1;
    uVar8 = *(uint *)(unaff_EBP + 0x10) >> 1;
    if (*(char *)(unaff_EBP + -0x14) == '\0') {
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 0xc),
                         uVar8 * 2,unaff_EBP + -0x20);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x20) = 0;
      *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + 0xc);
      do {
        if (uVar8 == 0) break;
        uVar5 = 0x400;
        if (uVar8 < 0x400) {
          uVar5 = uVar8;
        }
        if (uVar5 != 0) {
          puVar7 = (undefined2 *)(unaff_EBP + -0x82c);
          puVar9 = *(undefined2 **)(unaff_EBP + -0x24);
          *(uint *)(unaff_EBP + -0x2c) = uVar5;
          do {
            uVar6 = *puVar9;
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              *(undefined2 *)(unaff_EBP + -0x10) = uVar6;
              *(char *)(unaff_EBP + -0xf) = (char)uVar6;
              *(char *)(unaff_EBP + -0x10) = (char)((ushort)uVar6 >> 8);
              uVar6 = *(undefined2 *)(unaff_EBP + -0x10);
            }
            *puVar7 = uVar6;
            puVar9 = puVar9 + 1;
            puVar7 = puVar7 + 1;
            piVar2 = (int *)(unaff_EBP + -0x2c);
            *piVar2 = *piVar2 + -1;
          } while (*piVar2 != 0);
        }
        uVar8 = uVar8 - uVar5;
        *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + uVar5 * 2;
        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x82c,uVar5 * 2,
                           unaff_EBP + -0x28);
        *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x28);
      } while (iVar4 == 0);
    }
    if (iVar4 == 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_1000c135();
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x1c) = iVar4;
      FUN_1000c135();
    }
  }
  else {
    iVar4 = (**(code **)(**(int **)(iVar4 + 0xc) + 0x1c))
                      (*(int **)(iVar4 + 0xc),*(undefined4 *)(unaff_EBP + 0xc),
                       *(undefined4 *)(unaff_EBP + 0x10),unaff_EBP + -0x20);
    if (iVar4 != 0) {
      *(int *)(unaff_EBP + -0x1c) = iVar4;
    }
  }
  uVar3 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


