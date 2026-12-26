
/* ==== thunk_FUN_10001be0 @ 100010d7 ==== 
 * signature: undefined __stdcall thunk_FUN_10001be0(int param_1)
 * body: 100010d7-100010db
 * thunk to: FUN_10001be0
 */

void thunk_FUN_10001be0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


