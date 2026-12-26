
/* ==== FUN_10030470 @ 10030470 ==== 
 * signature: undefined __stdcall FUN_10030470(int param_1, undefined4 * param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 10030470-100305f9
 */

void FUN_10030470(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int *piVar2;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  int local_10 [4];
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 1) {
    FUN_10030600(param_1,&local_20,&local_1c,local_10 + 3);
    *param_2 = 1;
  }
  else {
    FUN_10030690(param_1,&local_20,&local_1c,local_10 + 3);
  }
  if (param_4 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x20) = param_4;
  }
  if (param_7 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x48) = param_7;
  }
  if (param_8 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x44) = param_8;
  }
  if (param_5 != 0xf231) {
    local_20 = param_5;
  }
  if (param_6 != 0xf231) {
    local_1c = param_6;
  }
  if (param_9 != 0xf231) {
    local_10[3] = param_9;
  }
  if (param_10 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x4c) = param_10;
  }
  local_10[2] = 0;
  local_10[1] = 0;
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x20);
  local_10[0] = 0;
  local_14 = 0.0;
  local_18 = 0.0;
  if (*piVar2 == 0) {
    *piVar2 = 1;
  }
  iVar1 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar1 + 0x20),local_20 - *(int *)(iVar1 + 0x48),local_10 + 2,local_10 + 1,
               local_10,&local_14,&local_18,(float *)(iVar1 + 0x3c));
  iVar1 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar1 + 0x20),local_1c - *(int *)(iVar1 + 0x44),local_10 + 2,local_10 + 1,
               local_10,&local_14,&local_18,(float *)(iVar1 + 0x38));
  iVar1 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar1 + 0x20),local_10[3] - *(int *)(iVar1 + 0x4c),local_10 + 2,local_10 + 1
               ,local_10,&local_14,&local_18,(float *)(iVar1 + 0x40));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  return;
}


