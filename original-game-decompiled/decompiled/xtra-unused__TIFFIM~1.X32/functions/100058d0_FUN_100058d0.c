
/* ==== FUN_100058d0 @ 100058d0 ==== 
 * signature: undefined4 __stdcall FUN_100058d0(int param_1, undefined4 * param_2)
 * body: 100058d0-100058ea
 */

undefined4 FUN_100058d0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  return 0;
}


