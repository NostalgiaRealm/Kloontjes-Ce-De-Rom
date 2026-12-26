
/* ==== FUN_10003a20 @ 10003a20 ==== 
 * signature: undefined __stdcall FUN_10003a20(int param_1)
 * body: 10003a20-10003a38
 */

void FUN_10003a20(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


