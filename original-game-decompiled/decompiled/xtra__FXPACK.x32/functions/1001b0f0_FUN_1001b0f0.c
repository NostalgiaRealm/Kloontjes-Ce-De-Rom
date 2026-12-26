
/* ==== FUN_1001b0f0 @ 1001b0f0 ==== 
 * signature: undefined __stdcall FUN_1001b0f0(int param_1, undefined4 * param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 1001b0f0-1001b28d
 */

void FUN_1001b0f0(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x1c) != 0) {
    *param_2 = 1;
  }
  FUN_1001b290(param_1,&local_c,&local_8,&local_4);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  if (param_3 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x68) = param_3;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = 0xf231;
  }
  if (param_4 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x6c) = param_4;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) = 0xf231;
  }
  if (param_5 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x70) = param_5;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x88) = 0xf231;
  }
  if (param_6 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x68) = param_6;
    *(int *)(*(int *)(param_1 + 4) + 0x80) = param_6;
  }
  if (param_7 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x6c) = param_7;
    *(int *)(*(int *)(param_1 + 4) + 0x84) = param_7;
  }
  if (param_8 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x70) = param_8;
    *(int *)(*(int *)(param_1 + 4) + 0x88) = param_8;
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((((*(int *)(iVar1 + 0x80) == 0xf231) && (*(int *)(iVar1 + 0x68) != 0)) ||
      ((*(int *)(iVar1 + 0x84) == 0xf231 && (*(int *)(iVar1 + 0x6c) != 0)))) ||
     ((*(int *)(iVar1 + 0x88) == 0xf231 && (*(int *)(iVar1 + 0x70) != 0)))) {
    *(undefined4 *)(iVar1 + 0x8c) = 1;
  }
  else {
    *(undefined4 *)(iVar1 + 0x8c) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x60) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 100) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x48) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x58) = 0;
  return;
}


