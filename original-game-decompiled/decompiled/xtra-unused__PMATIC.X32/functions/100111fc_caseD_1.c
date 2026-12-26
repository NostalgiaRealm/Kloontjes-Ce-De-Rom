
/* ==== switchD_10011161::caseD_1 @ 100111fc ==== 
 * signature: undefined __stdcall caseD_1(void)
 * body: 100111fc-1001125e
 */

void switchD_10011161::caseD_1(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (0 < **(int **)(unaff_EBP + -0x1c)) {
    puVar6 = *(undefined4 **)(unaff_EBP + 0xc);
    do {
      iVar2 = 0;
      puVar5 = puVar6;
      if (0 < *(int *)(unaff_EBX + 0xc)) {
        do {
          puVar6 = (undefined4 *)((int)puVar5 + 1);
          puVar1 = (undefined1 *)(*(int *)(unaff_EBP + -0x10) + iVar2);
          iVar2 = iVar2 + 1;
          *(undefined1 *)puVar5 = *puVar1;
          puVar5 = puVar6;
        } while (iVar2 < *(int *)(unaff_EBX + 0xc));
      }
      if (iVar2 < *(int *)(unaff_EBP + -0x18)) {
        uVar4 = *(int *)(unaff_EBP + -0x18) - iVar2;
        puVar5 = puVar6;
        for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        puVar6 = (undefined4 *)((int)puVar6 + uVar4);
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) - *(int *)(unaff_EBX + 0xc);
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
    } while (*(int *)(unaff_EBP + -0x14) < **(int **)(unaff_EBP + -0x1c));
  }
  GlobalUnlock(*(HGLOBAL *)(unaff_EBX + 4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


