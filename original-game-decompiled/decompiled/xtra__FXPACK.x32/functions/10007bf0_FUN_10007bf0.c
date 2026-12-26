
/* ==== FUN_10007bf0 @ 10007bf0 ==== 
 * signature: undefined __stdcall FUN_10007bf0(int param_1, undefined4 * param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12)
 * body: 10007bf0-10007d77
 */

void FUN_10007bf0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
                 int param_12)

{
  int iVar1;
  int *piVar2;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 1) {
    FUN_10007b40(param_1,&local_c,&local_8,&local_4);
    *param_2 = 1;
  }
  else {
    FUN_10007d80(param_1,&local_c,&local_8,&local_4);
  }
  if (param_4 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x20) = param_4;
  }
  if (param_8 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x68) = param_8;
  }
  if (param_9 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x6c) = param_9;
  }
  if (param_10 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x70) = param_10;
  }
  if (param_5 != 0xf231) {
    local_c = param_5;
  }
  if (param_6 != 0xf231) {
    local_8 = param_6;
  }
  if (param_7 != 0xf231) {
    local_4 = param_7;
  }
  if (param_11 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x38) = param_11;
  }
  if (param_12 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x3c) = param_12;
  }
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x20);
  if (*piVar2 == 0) {
    *piVar2 = 1;
  }
  iVar1 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar1 + 0x20),local_c - *(int *)(iVar1 + 0x68),(int *)(iVar1 + 0x38),
               (int *)(iVar1 + 0x3c),(int *)(iVar1 + 0x40),(float *)(iVar1 + 0x44),
               (float *)(iVar1 + 0x48),(float *)(iVar1 + 0x5c));
  iVar1 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar1 + 0x20),local_8 - *(int *)(iVar1 + 0x6c),(int *)(iVar1 + 0x38),
               (int *)(iVar1 + 0x3c),(int *)(iVar1 + 0x40),(float *)(iVar1 + 0x4c),
               (float *)(iVar1 + 0x50),(float *)(iVar1 + 0x60));
  iVar1 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar1 + 0x20),local_4 - *(int *)(iVar1 + 0x70),(int *)(iVar1 + 0x38),
               (int *)(iVar1 + 0x3c),(int *)(iVar1 + 0x40),(float *)(iVar1 + 0x54),
               (float *)(iVar1 + 0x58),(float *)(iVar1 + 100));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  return;
}


