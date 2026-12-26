
/* ==== thunk_FUN_10002280 @ 10001019 ==== 
 * signature: undefined __stdcall thunk_FUN_10002280(int param_1)
 * body: 10001019-1000101d
 * thunk to: FUN_10002280
 */

void thunk_FUN_10002280(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


