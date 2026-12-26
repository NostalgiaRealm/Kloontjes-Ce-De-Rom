
/* ==== thunk_FUN_100058f0 @ 100014e2 ==== 
 * signature: undefined __stdcall thunk_FUN_100058f0(int param_1)
 * body: 100014e2-100014e6
 * thunk to: FUN_100058f0
 */

void thunk_FUN_100058f0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


