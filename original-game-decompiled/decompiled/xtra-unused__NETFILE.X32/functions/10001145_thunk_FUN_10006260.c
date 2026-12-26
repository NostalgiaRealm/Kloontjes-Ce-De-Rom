
/* ==== thunk_FUN_10006260 @ 10001145 ==== 
 * signature: undefined __stdcall thunk_FUN_10006260(int param_1)
 * body: 10001145-10001149
 * thunk to: FUN_10006260
 */

void thunk_FUN_10006260(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


