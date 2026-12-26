
/* ==== FUN_1000489e @ 1000489e ==== 
 * signature: undefined4 __stdcall FUN_1000489e(int param_1, undefined4 * param_2)
 * body: 1000489e-100048b8
 */

undefined4 FUN_1000489e(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  return 0;
}


