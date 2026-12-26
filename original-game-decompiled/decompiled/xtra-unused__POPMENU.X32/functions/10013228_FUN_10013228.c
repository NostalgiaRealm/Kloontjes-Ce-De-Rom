
/* ==== FUN_10013228 @ 10013228 ==== 
 * signature: undefined4 __stdcall FUN_10013228(int param_1)
 * body: 10013228-10013257
 */

undefined4 FUN_10013228(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


