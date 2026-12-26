
/* ==== FUN_10014810 @ 10014810 ==== 
 * signature: undefined __stdcall FUN_10014810(int param_1, undefined4 * param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9)
 * body: 10014810-10014909
 */

void FUN_10014810(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 1) {
    FUN_100147d0(param_1,&local_4);
    *param_2 = 1;
  }
  else {
    FUN_10014910(param_1,&local_4);
  }
  if (param_4 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x20) = param_4;
  }
  if (param_6 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x50) = param_6;
  }
  iVar1 = param_5;
  if ((param_5 == 0xf231) && (iVar1 = local_4, param_7 != 0xf231)) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x50) + param_7;
  }
  local_4 = iVar1;
  if (param_8 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x38) = param_8;
  }
  if (param_9 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x3c) = param_9;
  }
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x20);
  if (*piVar2 == 0) {
    *piVar2 = 1;
  }
  iVar1 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar1 + 0x20),local_4 - *(int *)(iVar1 + 0x50),(int *)(iVar1 + 0x38),
               (int *)(iVar1 + 0x3c),(int *)(iVar1 + 0x40),(float *)(iVar1 + 0x44),
               (float *)(iVar1 + 0x48),(float *)(iVar1 + 0x4c));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  return;
}


