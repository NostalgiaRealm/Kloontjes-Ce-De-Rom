
/* ==== FUN_10003710 @ 10003710 ==== 
 * signature: int __stdcall FUN_10003710(int param_1)
 * body: 10003710-10003736
 */

int FUN_10003710(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10003410(*(int **)(*(int *)(param_1 + 4) + 8));
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


