
/* ==== switchD_10011161::caseD_2 @ 1001125f ==== 
 * signature: undefined __stdcall caseD_2(void)
 * body: 1001125f-10011317
 */

void switchD_10011161::caseD_2(void)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  int unaff_EBP;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (0 < **(int **)(unaff_EBP + -0x1c)) {
    pbVar8 = *(byte **)(unaff_EBP + 0xc);
    do {
      iVar4 = 0;
      pbVar7 = pbVar8;
      if (0 < *(int *)(unaff_EBX + 0xc) * 2) {
        do {
          iVar3 = iVar4 / 2;
          pbVar8 = pbVar7 + 2;
          iVar4 = iVar4 + 2;
          pbVar1 = (byte *)(*(int *)(unaff_EBP + -0x10) + iVar3);
          bVar2 = (*pbVar1 & 0xc3) >> 2;
          *pbVar7 = bVar2;
          *pbVar7 = (*pbVar1 & 0x30) >> 4 | bVar2;
          bVar2 = (*pbVar1 & 0xc) << 2;
          pbVar7[1] = bVar2;
          pbVar7[1] = *pbVar1 & 3 | bVar2;
          pbVar7 = pbVar8;
        } while (iVar4 < *(int *)(unaff_EBX + 0xc) * 2);
      }
      if (iVar4 < *(int *)(unaff_EBP + -0x18)) {
        uVar6 = *(int *)(unaff_EBP + -0x18) - iVar4;
        pbVar7 = pbVar8;
        for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          pbVar7[0] = 0;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          pbVar7 = pbVar7 + 4;
        }
        for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pbVar7 = 0;
          pbVar7 = pbVar7 + 1;
        }
        pbVar8 = pbVar8 + uVar6;
      }
      *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) - *(int *)(unaff_EBX + 0xc);
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
    } while (*(int *)(unaff_EBP + -0x14) < **(int **)(unaff_EBP + -0x1c));
  }
  GlobalUnlock(*(HGLOBAL *)(unaff_EBX + 4));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


