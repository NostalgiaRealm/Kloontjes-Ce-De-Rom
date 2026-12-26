
/* ==== FUN_100036f0 @ 100036f0 ==== 
 * signature: undefined4 __stdcall FUN_100036f0(int param_1, undefined4 * param_2)
 * body: 100036f0-1000370a
 */

undefined4 FUN_100036f0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  return 0;
}


