
/* ==== thunk_FUN_10005780 @ 10001659 ==== 
 * signature: undefined __stdcall thunk_FUN_10005780(int param_1)
 * body: 10001659-1000165d
 * thunk to: FUN_10005780
 */

void thunk_FUN_10005780(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


