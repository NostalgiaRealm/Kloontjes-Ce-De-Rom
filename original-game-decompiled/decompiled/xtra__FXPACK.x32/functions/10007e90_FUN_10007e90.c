
/* ==== FUN_10007e90 @ 10007e90 ==== 
 * signature: undefined4 __stdcall FUN_10007e90(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 10007e90-10007f01
 */

undefined4 FUN_10007e90(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 100) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x60) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x68) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x6c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x70) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
  *param_3 = 1;
  *param_4 = 1;
  return 0;
}


