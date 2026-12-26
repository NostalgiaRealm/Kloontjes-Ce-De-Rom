
/* ==== FUN_1000bf50 @ 1000bf50 ==== 
 * signature: undefined4 __stdcall FUN_1000bf50(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1000bf50-1000bfb2
 */

undefined4 FUN_1000bf50(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x858) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x85c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x860) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
  *param_3 = 1;
  *param_4 = 1;
  return 0;
}


