
/* ==== FUN_1001b340 @ 1001b340 ==== 
 * signature: undefined __stdcall FUN_1001b340(int param_1, undefined4 * param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, int param_12, int param_13, int param_14, int param_15)
 * body: 1001b340-1001b670
 */

void FUN_1001b340(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14,int param_15)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x2c) == 1) {
    FUN_1001b290(param_1,&local_c,&local_8,&local_4);
    *param_2 = 1;
  }
  else {
    FUN_1001b680(param_1,&local_c,&local_8,&local_4);
  }
  if (param_4 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x20) = param_4;
  }
  if (param_8 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x68) = param_8;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = 0xf231;
  }
  if (param_9 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x6c) = param_9;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) = 0xf231;
  }
  if (param_10 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x70) = param_10;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x88) = 0xf231;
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
  if (param_13 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x68) = param_13;
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(iVar2 + 0x68);
    if (*(int *)(iVar2 + 0x80) == 0xf231) {
      iVar3 = local_c + *(int *)(iVar2 + 0x68);
    }
    local_c = iVar3;
    *(int *)(iVar2 + 0x80) = param_13;
    if (param_5 != 0xf231) {
      local_c = *(int *)(*(int *)(param_1 + 4) + 0x68) + param_5;
    }
  }
  if (param_14 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x6c) = param_14;
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(iVar2 + 0x6c);
    if (*(int *)(iVar2 + 0x84) == 0xf231) {
      iVar3 = local_8 + *(int *)(iVar2 + 0x6c);
    }
    local_8 = iVar3;
    *(int *)(iVar2 + 0x84) = param_14;
    if (param_6 != 0xf231) {
      local_8 = *(int *)(*(int *)(param_1 + 4) + 0x6c) + param_6;
    }
  }
  if (param_15 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x70) = param_15;
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(iVar2 + 0x70);
    if (*(int *)(iVar2 + 0x88) == 0xf231) {
      iVar3 = local_4 + *(int *)(iVar2 + 0x70);
    }
    local_4 = iVar3;
    *(int *)(iVar2 + 0x88) = param_15;
    if (param_7 != 0xf231) {
      local_4 = *(int *)(*(int *)(param_1 + 4) + 0x70) + param_7;
    }
  }
  iVar2 = *(int *)(param_1 + 4);
  if ((((*(int *)(iVar2 + 0x80) == 0xf231) && (param_5 != 0)) ||
      ((*(int *)(iVar2 + 0x84) == 0xf231 && (param_6 != 0)))) ||
     ((*(int *)(iVar2 + 0x88) == 0xf231 && (param_7 != 0)))) {
    *(undefined4 *)(iVar2 + 0x8c) = 1;
  }
  else {
    *(undefined4 *)(iVar2 + 0x8c) = 0;
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + 0x20);
  if (*piVar1 == 0) {
    *piVar1 = 1;
  }
  if (param_3 == 2) {
    iVar3 = 1;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x20);
    if (iVar2 < 0) {
      iVar3 = -1;
      *(int *)(*(int *)(param_1 + 4) + 0x20) = -iVar2;
    }
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = iVar3 * 0x168;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x20);
    if (iVar2 < 0) {
      *(int *)(*(int *)(param_1 + 4) + 0x20) = -iVar2;
    }
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = local_c - *(int *)(iVar2 + 0x68);
  }
  FUN_1002f240(*(int *)(iVar2 + 0x20),iVar3,(int *)(iVar2 + 0x38),(int *)(iVar2 + 0x3c),
               (int *)(iVar2 + 0x40),(float *)(iVar2 + 0x44),(float *)(iVar2 + 0x48),
               (float *)(iVar2 + 0x5c));
  iVar2 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar2 + 0x20),local_8 - *(int *)(iVar2 + 0x6c),(int *)(iVar2 + 0x38),
               (int *)(iVar2 + 0x3c),(int *)(iVar2 + 0x40),(float *)(iVar2 + 0x4c),
               (float *)(iVar2 + 0x50),(float *)(iVar2 + 0x60));
  iVar2 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar2 + 0x20),local_4 - *(int *)(iVar2 + 0x70),(int *)(iVar2 + 0x38),
               (int *)(iVar2 + 0x3c),(int *)(iVar2 + 0x40),(float *)(iVar2 + 0x54),
               (float *)(iVar2 + 0x58),(float *)(iVar2 + 100));
  *(int *)(*(int *)(param_1 + 4) + 0x1c) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 0;
  return;
}


