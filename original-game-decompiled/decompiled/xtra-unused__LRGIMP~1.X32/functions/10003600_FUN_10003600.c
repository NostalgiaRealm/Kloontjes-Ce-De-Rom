
/* ==== FUN_10003600 @ 10003600 ==== 
 * signature: undefined __stdcall FUN_10003600(int param_1)
 * body: 10003600-10003618
 */

void FUN_10003600(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


