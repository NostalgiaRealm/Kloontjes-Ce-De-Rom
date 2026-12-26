
/* ==== FUN_10008632 @ 10008632 ==== 
 * signature: undefined4 __stdcall FUN_10008632(void)
 * body: 10008632-10008732;10008745-100087cf
 */

undefined4 FUN_10008632(void)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  uint uVar9;
  int unaff_EBP;
  uint uVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar4 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(iVar4 + 0x14) == 0x10) {
    piVar2 = *(int **)(iVar4 + 0xc);
    (**(code **)(*piVar2 + 4))(piVar2);
    iVar4 = 0;
    *(int **)(unaff_EBP + -0x1c) = piVar2;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined1 *)(unaff_EBP + -0x18) = 1;
    uVar10 = *(uint *)(unaff_EBP + 0x10) >> 1;
    if (*(char *)(unaff_EBP + -0x18) == '\0') {
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + 0xc),
                         uVar10 * 2,unaff_EBP + -0x14);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      puVar11 = *(undefined2 **)(unaff_EBP + 0xc);
      do {
        if (uVar10 == 0) break;
        uVar9 = 0x400;
        if (uVar10 < 0x400) {
          uVar9 = uVar10;
        }
        if (uVar9 != 0) {
          puVar8 = (undefined2 *)(unaff_EBP + -0xc24);
          *(uint *)(unaff_EBP + -0x24) = uVar9;
          puVar5 = puVar11;
          do {
            uVar7 = *puVar5;
            if (*(char *)(unaff_EBP + -0x18) != '\0') {
              *(undefined2 *)(unaff_EBP + -0x28) = 0;
              *(char *)(unaff_EBP + -0x28) = (char)((ushort)uVar7 >> 8);
              *(char *)(unaff_EBP + -0x27) = (char)uVar7;
              uVar7 = *(undefined2 *)(unaff_EBP + -0x28);
            }
            *puVar8 = uVar7;
            puVar5 = puVar5 + 1;
            puVar8 = puVar8 + 1;
            piVar2 = (int *)(unaff_EBP + -0x24);
            *piVar2 = *piVar2 + -1;
          } while (*piVar2 != 0);
        }
        uVar10 = uVar10 - uVar9;
        puVar11 = puVar11 + uVar9;
        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0xc24,uVar9 * 2,
                           unaff_EBP + -0x20);
        *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x20);
      } while (iVar4 == 0);
    }
    if (iVar4 == 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_1000873d();
    }
    else {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x10) = iVar4;
      FUN_1000873d();
    }
  }
  else if (*(int *)(iVar4 + 0x14) == 8) {
    iVar12 = *(int *)(unaff_EBP + 0xc);
    iVar6 = *(int *)(unaff_EBP + 0x10);
    while (0 < iVar6) {
      uVar10 = 0x400;
      if (*(uint *)(unaff_EBP + 0x10) < 0x400) {
        uVar10 = *(uint *)(unaff_EBP + 0x10);
      }
      uVar9 = 0;
      if (uVar10 != 0) {
        do {
          pcVar1 = (char *)(iVar12 + uVar9);
          uVar9 = uVar9 + 1;
          *(char *)(unaff_EBP + -0x425 + uVar9) = *pcVar1 + -0x80;
        } while (uVar9 < uVar10);
      }
      iVar12 = iVar12 + uVar10;
      piVar2 = *(int **)(iVar4 + 0xc);
      *(int *)(unaff_EBP + 0x10) = *(int *)(unaff_EBP + 0x10) - uVar10;
      iVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,unaff_EBP + -0x424,uVar10,unaff_EBP + -0x14);
      if (iVar6 != 0) goto LAB_100087b7;
      iVar6 = *(int *)(unaff_EBP + 0x10);
    }
  }
  else {
    iVar6 = (**(code **)(**(int **)(iVar4 + 0xc) + 0x1c))
                      (*(int **)(iVar4 + 0xc),*(undefined4 *)(unaff_EBP + 0xc),
                       *(undefined4 *)(unaff_EBP + 0x10),unaff_EBP + -0x14);
    if (iVar6 != 0) {
LAB_100087b7:
      *(int *)(unaff_EBP + -0x10) = iVar6;
    }
  }
  uVar3 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


