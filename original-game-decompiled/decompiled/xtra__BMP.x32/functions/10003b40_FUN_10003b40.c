
/* ==== FUN_10003b40 @ 10003b40 ==== 
 * signature: undefined __stdcall FUN_10003b40(int param_1)
 * body: 10003b40-10003b58
 */

void FUN_10003b40(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


