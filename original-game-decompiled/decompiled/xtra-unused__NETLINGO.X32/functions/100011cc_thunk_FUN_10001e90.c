
/* ==== thunk_FUN_10001e90 @ 100011cc ==== 
 * signature: undefined __stdcall thunk_FUN_10001e90(int param_1)
 * body: 100011cc-100011d0
 * thunk to: FUN_10001e90
 */

void thunk_FUN_10001e90(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


