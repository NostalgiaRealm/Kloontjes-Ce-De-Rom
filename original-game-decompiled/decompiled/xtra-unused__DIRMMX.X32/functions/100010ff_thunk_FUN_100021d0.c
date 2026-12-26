
/* ==== thunk_FUN_100021d0 @ 100010ff ==== 
 * signature: undefined __stdcall thunk_FUN_100021d0(int param_1)
 * body: 100010ff-10001103
 * thunk to: FUN_100021d0
 */

void thunk_FUN_100021d0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


