
/* ==== thunk_FUN_10002130 @ 10001064 ==== 
 * signature: undefined __stdcall thunk_FUN_10002130(int param_1)
 * body: 10001064-10001068
 * thunk to: FUN_10002130
 */

void thunk_FUN_10002130(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


