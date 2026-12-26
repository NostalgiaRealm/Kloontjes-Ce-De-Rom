
/* ==== switchD_1000321d::caseD_4 @ 10003388 ==== 
 * signature: undefined __stdcall caseD_4(void)
 * body: 10003388-10003486
 */

void switchD_1000321d::caseD_4(void)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_EBP;
  int iVar8;
  undefined1 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  
  if (*(int *)(unaff_EBP + -0x18) < 0xfb) {
    bVar3 = FUN_10002a00(*(int **)(unaff_EBP + 8));
    *(uint *)(unaff_EBP + -0x10) = (uint)bVar3;
  }
  else {
    uVar6 = FUN_10001bc0(*(int **)(unaff_EBP + 8));
    *(int *)(unaff_EBP + -0x10) = (int)(short)uVar6;
  }
  iVar8 = 0;
  piVar2 = *(int **)(unaff_EBP + 0xc);
  puVar9 = (undefined1 *)*piVar2;
  iVar7 = *(int *)(unaff_EBP + -0x10);
  while (iVar7 != 0) {
    cVar4 = FUN_10003170(*(int **)(unaff_EBP + 8));
    *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + -1;
    iVar7 = (int)cVar4;
    if (iVar7 < 0) {
      *(int *)(unaff_EBP + -0x20) = 1 - iVar7;
      uVar5 = FUN_10002a00(*(int **)(unaff_EBP + 8));
      *(undefined1 *)(unaff_EBP + -0x11) = uVar5;
      if (0 < *(int *)(unaff_EBP + -0x20)) {
        *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x20);
        do {
          iVar7 = *(int *)(unaff_EBP + -0x1c);
          *puVar9 = *(undefined1 *)(unaff_EBP + -0x11);
          iVar7 = (**(code **)(**(int **)(iVar7 + 4) + 0x28))();
          puVar9 = puVar9 + iVar7;
          if ((undefined1 *)(*(int *)(unaff_EBP + -0x18) + *piVar2) <= puVar9) {
            puVar9 = (undefined1 *)(*piVar2 + 1 + iVar8);
            iVar8 = iVar8 + 1;
          }
          piVar1 = (int *)(unaff_EBP + -0x20);
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + -1;
    }
    else {
      iVar7 = iVar7 + 1;
      if (0 < iVar7) {
        *(int *)(unaff_EBP + -0x14) = iVar7;
        *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) - iVar7;
        do {
          uVar5 = FUN_10002a00(*(int **)(unaff_EBP + 8));
          *puVar9 = uVar5;
          iVar7 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x1c) + 4) + 0x28))();
          puVar9 = puVar9 + iVar7;
          if ((undefined1 *)(*(int *)(unaff_EBP + -0x18) + *piVar2) <= puVar9) {
            puVar9 = (undefined1 *)(*piVar2 + 1 + iVar8);
            iVar8 = iVar8 + 1;
          }
          piVar1 = (int *)(unaff_EBP + -0x14);
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
      }
    }
    iVar7 = *(int *)(unaff_EBP + -0x10);
  }
  *piVar2 = *piVar2 + *(int *)(unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


