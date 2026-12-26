
/* ==== switchD_1000321d::caseD_1 @ 100032b4 ==== 
 * signature: undefined __stdcall caseD_1(void)
 * body: 100032b4-100032db
 */

void switchD_1000321d::caseD_1(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBP;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_FS_OFFSET;
  
  uVar4 = *(uint *)(unaff_EBP + -0x18);
  piVar1 = *(int **)(unaff_EBP + 0xc);
  puVar5 = (undefined4 *)**(undefined4 **)(unaff_EBP + 8);
  puVar6 = (undefined4 *)*piVar1;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  iVar2 = *(int *)(unaff_EBP + -0x18);
  **(int **)(unaff_EBP + 8) = **(int **)(unaff_EBP + 8) + iVar2;
  *piVar1 = *piVar1 + iVar2;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


