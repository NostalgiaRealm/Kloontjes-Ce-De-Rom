
/* ==== FUN_1001156b @ 1001156b ==== 
 * signature: undefined4 __stdcall FUN_1001156b(int param_1)
 * body: 1001156b-1001159a
 */

undefined4 FUN_1001156b(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


