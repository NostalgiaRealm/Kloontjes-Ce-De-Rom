
/* ==== FUN_1000a100 @ 1000a100 ==== 
 * signature: undefined __stdcall FUN_1000a100(int param_1)
 * body: 1000a100-1000a118
 */

void FUN_1000a100(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


