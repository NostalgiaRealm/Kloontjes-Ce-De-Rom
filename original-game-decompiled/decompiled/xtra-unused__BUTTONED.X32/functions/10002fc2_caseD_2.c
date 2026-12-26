
/* ==== switchD_10002ee1::caseD_2 @ 10002fc2 ==== 
 * signature: undefined __stdcall caseD_2(void)
 * body: 10002fc2-10003058
 */

void switchD_10002ee1::caseD_2(void)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  
  if (0 < unaff_EBX) {
    piVar2 = *(int **)(unaff_EBP + 8);
    *(int *)(unaff_EBP + -0x20) = unaff_EBX;
    *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x10) * 2;
    do {
      iVar4 = 0;
      iVar5 = iVar4;
      if (0 < *(int *)(unaff_EBP + -0x1c)) {
        do {
          iVar4 = iVar5 + 2;
          pbVar3 = (byte *)(iVar5 / 2 + unaff_EDI);
          *(byte *)*piVar2 = (*pbVar3 & 0xc3) >> 2;
          *(byte *)*piVar2 = *(byte *)*piVar2 | (*pbVar3 & 0x30) >> 4;
          iVar5 = *piVar2;
          *piVar2 = iVar5 + 1;
          *(byte *)(iVar5 + 1) = (*pbVar3 & 0xc) << 2;
          *(byte *)*piVar2 = *(byte *)*piVar2 | *pbVar3 & 3;
          *piVar2 = *piVar2 + 1;
          iVar5 = iVar4;
        } while (iVar4 < *(int *)(unaff_EBP + -0x1c));
      }
      if (iVar4 < *(int *)(unaff_EBP + -0x18)) {
        iVar4 = *(int *)(unaff_EBP + -0x18) - iVar4;
        do {
          *(undefined1 *)*piVar2 = 0;
          *piVar2 = *piVar2 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      unaff_EDI = unaff_EDI - *(int *)(unaff_EBP + -0x10);
      piVar1 = (int *)(unaff_EBP + -0x20);
      *piVar1 = *piVar1 + -1;
    } while (*piVar1 != 0);
  }
  GlobalUnlock(*(HGLOBAL *)(*(int *)(unaff_EBP + -0x14) + 8));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


