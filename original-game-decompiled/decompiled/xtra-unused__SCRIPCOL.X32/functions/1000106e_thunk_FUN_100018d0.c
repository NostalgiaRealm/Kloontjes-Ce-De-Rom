
/* ==== thunk_FUN_100018d0 @ 1000106e ==== 
 * signature: undefined __stdcall thunk_FUN_100018d0(int param_1)
 * body: 1000106e-10001072
 * thunk to: FUN_100018d0
 */

void thunk_FUN_100018d0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


