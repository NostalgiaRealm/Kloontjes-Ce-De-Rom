
/* ==== FUN_1002536b @ 1002536b ==== 
 * signature: undefined4 __stdcall FUN_1002536b(int param_1)
 * body: 1002536b-1002539a
 */

undefined4 FUN_1002536b(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


