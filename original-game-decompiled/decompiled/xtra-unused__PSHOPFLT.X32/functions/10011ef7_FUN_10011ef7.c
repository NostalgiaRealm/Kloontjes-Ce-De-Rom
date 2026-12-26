
/* ==== FUN_10011ef7 @ 10011ef7 ==== 
 * signature: undefined4 __stdcall FUN_10011ef7(int param_1)
 * body: 10011ef7-10011f26
 */

undefined4 FUN_10011ef7(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


