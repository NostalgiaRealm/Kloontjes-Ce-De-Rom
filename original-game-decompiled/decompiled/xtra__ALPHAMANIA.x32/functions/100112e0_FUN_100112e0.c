
/* ==== FUN_100112e0 @ 100112e0 ==== 
 * signature: undefined4 __stdcall FUN_100112e0(int param_1, undefined4 * param_2, int param_3)
 * body: 100112e0-1001130e
 */

undefined4 FUN_100112e0(int param_1,undefined4 *param_2,int param_3)

{
  *param_2 = 0;
  if (((*(int *)(*(int *)(param_1 + 4) + 0x1c) == 0) ||
      (*(int *)(*(int *)(param_1 + 4) + 0x28) == 1)) && (param_3 != 2)) {
    *param_2 = 1;
  }
  return 0;
}


