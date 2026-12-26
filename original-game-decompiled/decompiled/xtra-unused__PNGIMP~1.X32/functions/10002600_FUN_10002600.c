
/* ==== FUN_10002600 @ 10002600 ==== 
 * signature: undefined __stdcall FUN_10002600(int param_1)
 * body: 10002600-10002618
 */

void FUN_10002600(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


