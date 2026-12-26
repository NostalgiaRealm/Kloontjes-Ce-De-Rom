
/* ==== switchD_1000321d::caseD_3 @ 100032dc ==== 
 * signature: undefined __stdcall caseD_3(void)
 * body: 100032dc-10003387
 */

void switchD_1000321d::caseD_3(void)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  if (*(int *)(unaff_EBP + -0x18) < 0xfb) {
    bVar3 = FUN_10002a00(*(int **)(unaff_EBP + 8));
    *(uint *)(unaff_EBP + -0x10) = (uint)bVar3;
  }
  else {
    uVar5 = FUN_10001bc0(*(int **)(unaff_EBP + 8));
    *(int *)(unaff_EBP + -0x10) = (int)(short)uVar5;
  }
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    piVar1 = *(int **)(unaff_EBP + 0xc);
    do {
      cVar4 = FUN_10003170(*(int **)(unaff_EBP + 8));
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + -1;
      iVar6 = (int)cVar4;
      if (iVar6 < 0) {
        iVar6 = 1 - iVar6;
        if (0 < iVar6) {
          do {
            *(undefined2 *)*piVar1 = *(undefined2 *)**(undefined4 **)(unaff_EBP + 8);
            *piVar1 = *piVar1 + 2;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + -2;
        **(int **)(unaff_EBP + 8) = **(int **)(unaff_EBP + 8) + 2;
      }
      else {
        iVar6 = iVar6 + 1;
        if (0 < iVar6) {
          *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + iVar6 * -2;
          do {
            piVar2 = *(int **)(unaff_EBP + 8);
            *(undefined2 *)*piVar1 = *(undefined2 *)**(undefined4 **)(unaff_EBP + 8);
            *piVar1 = *piVar1 + 2;
            *piVar2 = *piVar2 + 2;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
    } while (*(int *)(unaff_EBP + -0x10) != 0);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


