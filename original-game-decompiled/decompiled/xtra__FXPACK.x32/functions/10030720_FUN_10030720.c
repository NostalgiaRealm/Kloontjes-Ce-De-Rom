
/* ==== FUN_10030720 @ 10030720 ==== 
 * signature: undefined4 __stdcall FUN_10030720(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10030720-10030745
 */

undefined4 FUN_10030720(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 1;
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_3 = 1;
  }
  return 0;
}


