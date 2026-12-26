
/* ==== FUN_10001e00 @ 10001e00 ==== 
 * signature: undefined4 __stdcall FUN_10001e00(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001e00-10001e1c
 */

undefined4 FUN_10001e00(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  *param_3 = 1;
  return 0;
}


