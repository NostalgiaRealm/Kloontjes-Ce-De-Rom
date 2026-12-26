
/* ==== FUN_10003d80 @ 10003d80 ==== 
 * signature: undefined __stdcall FUN_10003d80(int param_1)
 * body: 10003d80-10003d98
 */

void FUN_10003d80(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


