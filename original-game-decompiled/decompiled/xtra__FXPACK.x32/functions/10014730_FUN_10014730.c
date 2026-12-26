
/* ==== FUN_10014730 @ 10014730 ==== 
 * signature: undefined __stdcall FUN_10014730(int param_1, undefined4 * param_2, int param_3, int param_4, undefined4 param_5)
 * body: 10014730-100147ca
 */

void FUN_10014730(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_2 = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_5;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
  if (param_3 == 0xf231) {
    FUN_100147d0(param_1,&param_3);
    if (param_4 != 0xf231) {
      piVar1 = (int *)(*(int *)(param_1 + 4) + 0x50);
      *piVar1 = *piVar1 + param_4;
    }
  }
  else {
    *(int *)(*(int *)(param_1 + 4) + 0x50) = param_3;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
  return;
}


