
/* ==== FUN_10010c00 @ 10010c00 ==== 
 * signature: undefined __stdcall FUN_10010c00(int param_1)
 * body: 10010c00-10010c18
 */

void FUN_10010c00(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


