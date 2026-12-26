
/* ==== FUN_10007e60 @ 10007e60 ==== 
 * signature: undefined4 __stdcall FUN_10007e60(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10007e60-10007e85
 */

undefined4 FUN_10007e60(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_3 = 1;
  }
  return 0;
}


