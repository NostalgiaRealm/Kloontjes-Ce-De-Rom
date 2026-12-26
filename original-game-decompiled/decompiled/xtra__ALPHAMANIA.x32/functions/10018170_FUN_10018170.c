
/* ==== FUN_10018170 @ 10018170 ==== 
 * signature: undefined __stdcall FUN_10018170(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 10018170-1001818a
 */

void FUN_10018170(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_3 + 0x5c);
  **(int **)(iVar2 + 8) = param_4 - param_2;
  piVar1 = (int *)(iVar2 + 8);
  *piVar1 = *piVar1 + -4;
  return;
}


