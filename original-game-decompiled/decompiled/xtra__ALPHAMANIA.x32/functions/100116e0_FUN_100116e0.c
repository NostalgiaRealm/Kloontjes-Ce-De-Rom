
/* ==== FUN_100116e0 @ 100116e0 ==== 
 * signature: undefined4 __stdcall FUN_100116e0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 100116e0-10011763
 */

undefined4 FUN_100116e0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 4;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0x3f800000;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0x3f800000;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0x100;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0x100;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x58) = 0x100;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c) = 0x100;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0x100;
  *param_3 = 1;
  return 0;
}


