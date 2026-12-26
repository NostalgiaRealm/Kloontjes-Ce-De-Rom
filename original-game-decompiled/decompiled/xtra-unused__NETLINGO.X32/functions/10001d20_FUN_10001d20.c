
/* ==== FUN_10001d20 @ 10001d20 ==== 
 * signature: undefined __stdcall FUN_10001d20(int param_1)
 * body: 10001d20-10001d38
 */

void FUN_10001d20(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


