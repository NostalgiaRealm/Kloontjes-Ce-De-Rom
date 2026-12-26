
/* ==== FUN_1000ac20 @ 1000ac20 ==== 
 * signature: undefined __cdecl FUN_1000ac20(int param_1, int param_2, int param_3, int * param_4, int param_5)
 * body: 1000ac20-1000ac88
 */

void __cdecl FUN_1000ac20(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  
  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x5c);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    iVar4 = param_3 << 2;
    do {
      iVar7 = 0;
      if (0 < iVar2) {
        do {
          puVar8 = *(undefined1 **)(*(int *)(param_2 + iVar7 * 4) + iVar4);
          puVar5 = (undefined1 *)(*param_4 + iVar7);
          for (iVar6 = iVar3; iVar6 != 0; iVar6 = iVar6 + -1) {
            uVar1 = *puVar8;
            puVar8 = puVar8 + 1;
            *puVar5 = uVar1;
            puVar5 = puVar5 + iVar2;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
      }
      param_4 = param_4 + 1;
      iVar4 = iVar4 + 4;
      param_5 = param_5 + -1;
    } while (-1 < param_5);
  }
  return;
}


