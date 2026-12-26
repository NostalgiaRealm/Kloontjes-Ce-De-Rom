
/* ==== FUN_1001193a @ 1001193a ==== 
 * signature: undefined4 __stdcall FUN_1001193a(int param_1)
 * body: 1001193a-10011969
 */

undefined4 FUN_1001193a(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


