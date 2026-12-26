
/* ==== FUN_10014950 @ 10014950 ==== 
 * signature: undefined __stdcall FUN_10014950(int param_1, undefined4 * param_2, int param_3, int param_4, int param_5)
 * body: 10014950-10014a2c
 */

void FUN_10014950(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_4;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 1) {
    *param_2 = 1;
  }
  FUN_100147d0(param_1,&local_4);
  if (param_3 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x20) = param_3;
  }
  if (param_4 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x50) = param_4;
  }
  if (param_5 != 0xf231) {
    *(int *)(*(int *)(param_1 + 4) + 0x38) = param_5;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x3c) = 0;
  piVar2 = (int *)(*(int *)(param_1 + 4) + 0x20);
  if (*piVar2 == 0) {
    *piVar2 = 1;
  }
  iVar3 = 0x100;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x20);
  if (iVar1 < 0) {
    iVar3 = -0x100;
    *(int *)(*(int *)(param_1 + 4) + 0x20) = -iVar1;
  }
  iVar1 = *(int *)(param_1 + 4);
  FUN_1002f240(*(int *)(iVar1 + 0x20),iVar3,(int *)(iVar1 + 0x38),(int *)(iVar1 + 0x3c),
               (int *)(iVar1 + 0x40),(float *)(iVar1 + 0x44),(float *)(iVar1 + 0x48),
               (float *)(iVar1 + 0x4c));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 2;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  return;
}


