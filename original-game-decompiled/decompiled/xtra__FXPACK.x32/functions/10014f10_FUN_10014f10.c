
/* ==== FUN_10014f10 @ 10014f10 ==== 
 * signature: undefined4 __stdcall FUN_10014f10(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10014f10-10014f2c
 */

undefined4 FUN_10014f10(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  *param_3 = 1;
  return 0;
}


