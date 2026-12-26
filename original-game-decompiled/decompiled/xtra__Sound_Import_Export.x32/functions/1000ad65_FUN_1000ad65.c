
/* ==== FUN_1000ad65 @ 1000ad65 ==== 
 * signature: undefined4 __stdcall FUN_1000ad65(int param_1, undefined4 * param_2)
 * body: 1000ad65-1000ad7f
 */

undefined4 FUN_1000ad65(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10));
  return 0;
}


