
/* ==== FUN_100120e5 @ 100120e5 ==== 
 * signature: undefined4 __stdcall FUN_100120e5(int param_1)
 * body: 100120e5-10012114
 */

undefined4 FUN_100120e5(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(undefined4 *)(param_1 + 4));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(undefined4 *)(param_1 + 8);
}


