
/* ==== FUN_1000bf20 @ 1000bf20 ==== 
 * signature: undefined4 __stdcall FUN_1000bf20(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1000bf20-1000bf45
 */

undefined4 FUN_1000bf20(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_3 = 1;
  }
  return 0;
}


