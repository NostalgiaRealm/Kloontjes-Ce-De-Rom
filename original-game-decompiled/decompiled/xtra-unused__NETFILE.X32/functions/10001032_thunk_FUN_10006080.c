
/* ==== thunk_FUN_10006080 @ 10001032 ==== 
 * signature: undefined __stdcall thunk_FUN_10006080(int param_1)
 * body: 10001032-10001036
 * thunk to: FUN_10006080
 */

void thunk_FUN_10006080(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


