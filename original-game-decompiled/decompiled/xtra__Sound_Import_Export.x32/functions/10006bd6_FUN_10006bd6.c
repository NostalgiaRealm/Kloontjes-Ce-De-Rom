
/* ==== FUN_10006bd6 @ 10006bd6 ==== 
 * signature: undefined4 __stdcall FUN_10006bd6(void)
 * body: 10006bd6-10006cfe;10006d11-10006d9d
 */

undefined4 FUN_10006bd6(void)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  int unaff_EBP;
  uint uVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  iVar4 = *(int *)(unaff_EBP + 8);
  piVar2 = *(int **)(iVar4 + 0xc);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x8004000a;
    goto LAB_10006d88;
  }
  if ((*(byte *)(iVar4 + 0x1c) & 2) == 0) {
    iVar11 = *(int *)(*(int *)(iVar4 + 4) + 0x5c);
    if (iVar11 == 0x10) {
      (**(code **)(*piVar2 + 4))(piVar2);
      iVar4 = 0;
      *(int **)(unaff_EBP + -0x1c) = piVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(undefined1 *)(unaff_EBP + -0x18) = 1;
      uVar10 = *(uint *)(unaff_EBP + 0x10) >> 1;
      if (*(char *)(unaff_EBP + -0x18) == '\0') {
        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x1c),*(undefined4 *)(unaff_EBP + 0xc),
                           uVar10 * 2,*(undefined4 *)(unaff_EBP + 0x14));
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + 0xc);
        **(undefined4 **)(unaff_EBP + 0x14) = 0;
        do {
          if (uVar10 == 0) break;
          uVar8 = 0x400;
          if (uVar10 < 0x400) {
            uVar8 = uVar10;
          }
          if (uVar8 != 0) {
            puVar12 = (undefined2 *)(unaff_EBP + -0xc24);
            puVar5 = *(undefined2 **)(unaff_EBP + -0x28);
            *(uint *)(unaff_EBP + -0x24) = uVar8;
            do {
              uVar7 = *puVar5;
              if (*(char *)(unaff_EBP + -0x18) != '\0') {
                *(undefined2 *)(unaff_EBP + -0x14) = uVar7;
                *(char *)(unaff_EBP + -0x13) = (char)uVar7;
                *(char *)(unaff_EBP + -0x14) = (char)((ushort)uVar7 >> 8);
                uVar7 = *(undefined2 *)(unaff_EBP + -0x14);
              }
              *puVar12 = uVar7;
              puVar5 = puVar5 + 1;
              puVar12 = puVar12 + 1;
              piVar2 = (int *)(unaff_EBP + -0x24);
              *piVar2 = *piVar2 + -1;
            } while (*piVar2 != 0);
          }
          uVar10 = uVar10 - uVar8;
          *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + uVar8 * 2;
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x1c))
                            (*(undefined4 *)(unaff_EBP + -0x1c),unaff_EBP + -0xc24,uVar8 * 2,
                             unaff_EBP + -0x20);
          **(int **)(unaff_EBP + 0x14) = **(int **)(unaff_EBP + 0x14) + *(int *)(unaff_EBP + -0x20);
        } while (iVar4 == 0);
      }
      if (iVar4 == 0) {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_10006d09();
      }
      else {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(int *)(unaff_EBP + -0x10) = iVar4;
        FUN_10006d09();
      }
      goto LAB_10006d88;
    }
    if (iVar11 == 8) {
      iVar11 = *(int *)(unaff_EBP + 0xc);
      iVar9 = 0;
      iVar6 = *(int *)(unaff_EBP + 0x10);
      while (iVar6 != 0) {
        uVar10 = 0x400;
        if (*(uint *)(unaff_EBP + 0x10) < 0x400) {
          uVar10 = *(uint *)(unaff_EBP + 0x10);
        }
        uVar8 = 0;
        if (uVar10 != 0) {
          do {
            pcVar1 = (char *)(iVar11 + uVar8);
            uVar8 = uVar8 + 1;
            *(char *)(unaff_EBP + -0x425 + uVar8) = *pcVar1 + -0x80;
          } while (uVar8 < uVar10);
        }
        iVar11 = iVar11 + uVar10;
        piVar2 = *(int **)(iVar4 + 0xc);
        *(int *)(unaff_EBP + 0x10) = *(int *)(unaff_EBP + 0x10) - uVar10;
        iVar6 = (**(code **)(*piVar2 + 0x1c))(piVar2,unaff_EBP + -0x424,uVar10,unaff_EBP + -0x14);
        if (iVar6 != 0) goto LAB_10006d85;
        iVar9 = iVar9 + *(int *)(unaff_EBP + -0x14);
        iVar6 = *(int *)(unaff_EBP + 0x10);
      }
      **(int **)(unaff_EBP + 0x14) = iVar9;
      goto LAB_10006d88;
    }
  }
  iVar6 = (**(code **)(*piVar2 + 0x1c))
                    (piVar2,*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10),
                     *(undefined4 *)(unaff_EBP + 0x14));
  if (iVar6 != 0) {
LAB_10006d85:
    *(int *)(unaff_EBP + -0x10) = iVar6;
  }
LAB_10006d88:
  uVar3 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


