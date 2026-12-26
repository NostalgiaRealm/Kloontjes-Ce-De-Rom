
/* ==== FUN_100213f0 @ 100213f0 ==== 
 * signature: undefined __stdcall FUN_100213f0(int param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 100213f0-1002148f
 */

void FUN_100213f0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_2 = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  if (param_3 == 0xf231) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x58) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x40);
  }
  else {
    *(int *)(*(int *)(param_1 + 4) + 0x58) = param_3;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x58);
  }
  if (param_4 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x5c) = param_4;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c);
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x44);
  return;
}


