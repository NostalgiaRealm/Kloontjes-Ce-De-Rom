
/* ==== FUN_00428408 @ 00428408 ==== 
 * signature: int __stdcall FUN_00428408(int param_1)
 * body: 00428408-00428421
 */

int FUN_00428408(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_004b5801(param_1);
  }
  return iVar1;
}


