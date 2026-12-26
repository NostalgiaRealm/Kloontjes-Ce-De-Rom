
/* ==== FUN_1001f170 @ 1001f170 ==== 
 * signature: undefined __stdcall FUN_1001f170(undefined4 * param_1, int param_2)
 * body: 1001f170-1001f1e1
 */

void FUN_1001f170(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = param_2 / 2;
  iVar5 = 0;
  iVar6 = 0;
  if (iVar2 != 1 && -1 < iVar2 + -1) {
    iVar3 = iVar2 / 2;
    puVar7 = param_1;
    do {
      if (iVar5 < iVar6) {
        uVar1 = param_1[iVar6 * 2];
        param_1[iVar6 * 2] = *puVar7;
        *puVar7 = uVar1;
        uVar1 = param_1[iVar6 * 2 + 1];
        param_1[iVar6 * 2 + 1] = puVar7[1];
        puVar7[1] = uVar1;
      }
      iVar4 = iVar3;
      if (iVar3 <= iVar6) {
        do {
          iVar6 = iVar6 - iVar4;
          iVar4 = iVar4 >> 1;
        } while (iVar4 <= iVar6);
      }
      iVar6 = iVar6 + iVar4;
      puVar7 = puVar7 + 2;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2 + -1);
  }
  return;
}


