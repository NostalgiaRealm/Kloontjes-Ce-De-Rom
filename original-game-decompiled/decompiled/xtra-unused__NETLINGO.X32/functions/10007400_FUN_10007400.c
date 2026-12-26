
/* ==== FUN_10007400 @ 10007400 ==== 
 * signature: undefined __stdcall FUN_10007400(int param_1)
 * body: 10007400-10007418
 */

void FUN_10007400(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


