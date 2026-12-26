
/* ==== FUN_10001e20 @ 10001e20 ==== 
 * signature: undefined4 __stdcall FUN_10001e20(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001e20-10001e3c
 */

undefined4 FUN_10001e20(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  *param_3 = 1;
  return 0;
}


