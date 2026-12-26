
/* ==== FUN_1000c480 @ 1000c480 ==== 
 * signature: undefined __stdcall FUN_1000c480(int param_1, int param_2, int param_3)
 * body: 1000c480-1000c4bb
 */

void FUN_1000c480(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 4;
  iVar2 = 2;
  if (2 < param_3) {
    do {
      iVar3 = iVar2 + 1;
      FUN_10013870(param_1,iVar1,param_2,iVar2);
      iVar1 = iVar1 * 2;
      iVar2 = iVar3;
    } while (iVar3 < param_3);
  }
  return;
}


