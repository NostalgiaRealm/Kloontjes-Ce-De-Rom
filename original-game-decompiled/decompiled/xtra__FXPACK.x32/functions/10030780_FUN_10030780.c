
/* ==== FUN_10030780 @ 10030780 ==== 
 * signature: undefined4 __stdcall FUN_10030780(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 10030780-100307f1
 */

undefined4 FUN_10030780(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x58) = 0;
  *param_3 = 1;
  *param_4 = 1;
  return 0;
}


