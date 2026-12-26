
/* ==== FUN_100039a0 @ 100039a0 ==== 
 * signature: undefined4 __stdcall FUN_100039a0(int param_1, undefined4 * param_2)
 * body: 100039a0-100039ba
 */

undefined4 FUN_100039a0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  return 0;
}


