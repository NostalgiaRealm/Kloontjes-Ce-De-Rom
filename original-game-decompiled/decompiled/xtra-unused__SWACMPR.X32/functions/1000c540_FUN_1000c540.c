
/* ==== FUN_1000c540 @ 1000c540 ==== 
 * signature: undefined __stdcall FUN_1000c540(undefined4 * param_1, int param_2)
 * body: 1000c540-1000c5b3
 */

void FUN_1000c540(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = param_2 / 2;
  iVar6 = 0;
  iVar7 = 0;
  if (iVar2 != 1 && -1 < iVar2 + -1) {
    iVar3 = iVar2 / 2;
    puVar5 = param_1;
    do {
      if (iVar6 < iVar7) {
        uVar1 = param_1[iVar7 * 2];
        param_1[iVar7 * 2] = *puVar5;
        *puVar5 = uVar1;
        uVar1 = param_1[iVar7 * 2 + 1];
        param_1[iVar7 * 2 + 1] = puVar5[1];
        puVar5[1] = uVar1;
      }
      iVar4 = iVar3;
      if (iVar3 <= iVar7) {
        do {
          iVar7 = iVar7 - iVar4;
          iVar4 = iVar4 >> 1;
        } while (iVar4 <= iVar7);
      }
      iVar7 = iVar7 + iVar4;
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2 + -1);
  }
  return;
}


