
/* ==== switchD_10002ee1::caseD_1 @ 10002f85 ==== 
 * signature: undefined __stdcall caseD_1(void)
 * body: 10002f85-10002fc1
 */

void switchD_10002ee1::caseD_1(void)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  
  if (0 < unaff_EBX) {
    piVar2 = *(int **)(unaff_EBP + 8);
    do {
      iVar3 = 0;
      if (0 < *(int *)(unaff_EBP + -0x10)) {
        do {
          puVar1 = (undefined1 *)(unaff_EDI + iVar3);
          iVar3 = iVar3 + 1;
          *(undefined1 *)*piVar2 = *puVar1;
          *piVar2 = *piVar2 + 1;
        } while (iVar3 < *(int *)(unaff_EBP + -0x10));
      }
      if (iVar3 < *(int *)(unaff_EBP + -0x18)) {
        iVar3 = *(int *)(unaff_EBP + -0x18) - iVar3;
        do {
          *(undefined1 *)*piVar2 = 0;
          *piVar2 = *piVar2 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      unaff_EDI = unaff_EDI - *(int *)(unaff_EBP + -0x10);
      unaff_EBX = unaff_EBX + -1;
    } while (unaff_EBX != 0);
  }
  GlobalUnlock(*(HGLOBAL *)(*(int *)(unaff_EBP + -0x14) + 8));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


