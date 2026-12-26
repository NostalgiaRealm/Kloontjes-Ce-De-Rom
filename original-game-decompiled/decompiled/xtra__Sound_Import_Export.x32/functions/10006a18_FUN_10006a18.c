
/* ==== FUN_10006a18 @ 10006a18 ==== 
 * signature: undefined4 __stdcall FUN_10006a18(void)
 * body: 10006a18-10006b82;10006b95-10006bac
 */

undefined4 FUN_10006a18(void)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  int unaff_EBP;
  int *piVar10;
  undefined2 *puVar11;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  piVar10 = (int *)(*(int *)(unaff_EBP + 8) + 0xc);
  piVar2 = (int *)*piVar10;
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x8004000a;
    goto LAB_10006b6d;
  }
  pbVar8 = (byte *)(*(int *)(unaff_EBP + 8) + 0x1c);
  *(byte **)(unaff_EBP + -0x1c) = pbVar8;
  if ((*pbVar8 & 2) == 0) {
    iVar6 = (**(code **)(*piVar2 + 0x20))(piVar2,unaff_EBP + -0x14);
    if (iVar6 != 0) {
      *(int *)(unaff_EBP + -0x10) = iVar6;
      goto LAB_10006b6d;
    }
    *(int *)(unaff_EBP + -0x14) =
         *(int *)(unaff_EBP + -0x14) - *(int *)(*(int *)(unaff_EBP + 8) + 0x14);
    uVar3 = *(uint *)(*(int *)(unaff_EBP + 8) + 0x18);
    if (uVar3 <= *(uint *)(unaff_EBP + -0x14)) {
      *(undefined4 *)(unaff_EBP + -0x10) = 0x80040054;
      goto LAB_10006b6d;
    }
    uVar7 = *(uint *)(unaff_EBP + 0x10);
    if (uVar3 < *(int *)(unaff_EBP + -0x14) + uVar7) {
      uVar7 = uVar3 - *(int *)(unaff_EBP + -0x14);
    }
  }
  else {
    uVar7 = *(uint *)(unaff_EBP + 0x10);
  }
  if ((((**(uint **)(unaff_EBP + -0x1c) & 3) == 0) &&
      (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x5c) != 8)) && (uVar7 != 1)) {
    piVar10 = (int *)*piVar10;
    (**(code **)(*piVar10 + 4))(piVar10);
    *(int **)(unaff_EBP + -0x18) = piVar10;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined1 *)(unaff_EBP + -0x14) = 1;
    iVar6 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 0xc),
                       uVar7 & 0xfffffffe,*(undefined4 *)(unaff_EBP + 0x14));
    if (iVar6 != 0) {
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(int *)(unaff_EBP + -0x10) = iVar6;
      FUN_10006b8d();
      goto LAB_10006b6d;
    }
    if ((*(char *)(unaff_EBP + -0x14) != '\0') && ((uVar7 & 0xfffffffe) != 0)) {
      uVar7 = uVar7 >> 1;
      puVar11 = *(undefined2 **)(unaff_EBP + 0xc);
      do {
        uVar1 = *puVar11;
        if (*(char *)(unaff_EBP + -0x14) == '\0') {
          *puVar11 = uVar1;
        }
        else {
          *puVar11 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
        }
        puVar11 = puVar11 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_10006b8d();
  }
  else {
    iVar6 = (**(code **)(*(int *)*piVar10 + 0x14))
                      ((int *)*piVar10,*(undefined4 *)(unaff_EBP + 0xc),uVar7,
                       *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar6 != 0) {
      *(int *)(unaff_EBP + -0x10) = iVar6;
      goto LAB_10006b6d;
    }
  }
  if (((**(uint **)(unaff_EBP + -0x1c) & 3) == 0) &&
     (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x5c) == 8)) {
    pcVar9 = *(char **)(unaff_EBP + 0xc);
    uVar7 = 0;
    if (**(int **)(unaff_EBP + 0x14) != 0) {
      do {
        uVar7 = uVar7 + 1;
        puVar4 = *(uint **)(unaff_EBP + 0x14);
        *pcVar9 = *pcVar9 + -0x80;
        pcVar9 = pcVar9 + 1;
      } while (uVar7 < *puVar4);
    }
  }
LAB_10006b6d:
  uVar5 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar5;
}


