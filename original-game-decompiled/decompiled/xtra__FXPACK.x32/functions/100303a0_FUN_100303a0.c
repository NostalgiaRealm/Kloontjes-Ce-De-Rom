
/* ==== FUN_100303a0 @ 100303a0 ==== 
 * signature: undefined __stdcall FUN_100303a0(int param_1, undefined4 * param_2, int param_3, int param_4, int param_5)
 * body: 100303a0-1003046a
 */

void FUN_100303a0(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_2 = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x40) = 0;
  if (param_3 == 0xf231) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x54);
  }
  else {
    *(int *)(*(int *)(param_1 + 4) + 0x48) = param_3;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x48);
  }
  if (param_4 == 0xf231) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x50);
  }
  else {
    *(int *)(*(int *)(param_1 + 4) + 0x44) = param_4;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x44);
  }
  if (param_5 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x4c) = param_5;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x58) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c);
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x58);
  return;
}


