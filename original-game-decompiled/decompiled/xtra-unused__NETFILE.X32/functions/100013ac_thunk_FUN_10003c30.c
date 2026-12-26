
/* ==== thunk_FUN_10003c30 @ 100013ac ==== 
 * signature: undefined __stdcall thunk_FUN_10003c30(int param_1)
 * body: 100013ac-100013b0
 * thunk to: FUN_10003c30
 */

void thunk_FUN_10003c30(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


