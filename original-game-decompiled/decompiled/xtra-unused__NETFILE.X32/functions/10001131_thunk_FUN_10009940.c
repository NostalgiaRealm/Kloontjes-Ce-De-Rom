
/* ==== thunk_FUN_10009940 @ 10001131 ==== 
 * signature: undefined __stdcall thunk_FUN_10009940(int param_1)
 * body: 10001131-10001135
 * thunk to: FUN_10009940
 */

void thunk_FUN_10009940(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


