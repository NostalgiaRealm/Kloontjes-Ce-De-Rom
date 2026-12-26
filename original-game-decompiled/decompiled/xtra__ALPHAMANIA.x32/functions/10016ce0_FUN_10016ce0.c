
/* ==== FUN_10016ce0 @ 10016ce0 ==== 
 * signature: undefined __stdcall FUN_10016ce0(int param_1, undefined4 * param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9)
 * body: 10016ce0-10016ef9
 */

void FUN_10016ce0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x28) == 0) {
    lVar5 = __ftol();
    iVar3 = (int)lVar5;
    lVar5 = __ftol();
    iVar2 = (int)lVar5;
  }
  else if (*(int *)(iVar2 + 0x1c) == 4) {
    iVar3 = *(int *)(iVar2 + 0x58);
    *(int *)(iVar2 + 0x50) = iVar3;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x5c);
    *(int *)(*(int *)(param_1 + 4) + 0x54) = iVar2;
  }
  else {
    lVar5 = __ftol();
    iVar3 = (int)lVar5;
    *(int *)(iVar2 + 0x50) = iVar3;
    iVar1 = *(int *)(param_1 + 4);
    lVar5 = __ftol();
    iVar2 = (int)lVar5;
    *(int *)(iVar1 + 0x54) = iVar2;
  }
  if ((param_4 == 0xfac9) || (param_4 == 0)) {
    if ((param_7 != 0xfac9) && (param_7 != 0)) {
      iVar3 = (*(int *)(*(int *)(param_1 + 4) + 0x60) << 8) / param_7;
    }
    if ((param_6 != 0xfac9) && (param_6 != 0)) {
      iVar2 = (*(int *)(*(int *)(param_1 + 4) + 100) << 8) / param_6;
    }
  }
  else {
    iVar2 = (int)(0x6400 / (longlong)param_4);
    iVar3 = iVar2;
  }
  if ((param_5 == 0xfac9) || (param_5 == 0)) {
    if ((param_9 != 0xfac9) && (param_9 != 0)) {
      *(int *)(*(int *)(param_1 + 4) + 0x50) =
           (*(int *)(*(int *)(param_1 + 4) + 0x60) << 8) / param_9;
    }
    if ((param_8 != 0xfac9) && (param_8 != 0)) {
      *(int *)(*(int *)(param_1 + 4) + 0x54) =
           (*(int *)(*(int *)(param_1 + 4) + 0x60) << 8) / param_8;
    }
  }
  else {
    *(int *)(*(int *)(param_1 + 4) + 0x50) = (int)(0x6400 / (longlong)param_5);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x54) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x50);
  }
  piVar4 = (int *)(*(int *)(param_1 + 4) + 0x20);
  if (*piVar4 == 0) {
    *piVar4 = 1;
  }
  iVar1 = *(int *)(param_1 + 4);
  *(float *)(iVar1 + 0x44) = (float)(iVar3 - *(int *)(iVar1 + 0x50)) / (float)*(int *)(iVar1 + 0x20)
  ;
  iVar3 = *(int *)(param_1 + 4);
  *(float *)(iVar3 + 0x48) = (float)(iVar2 - *(int *)(iVar3 + 0x54)) / (float)*(int *)(iVar3 + 0x20)
  ;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x1c);
  if ((iVar2 == 0) || (iVar2 == 4)) {
    *param_2 = 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x24) = 0;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x2c) = 1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
  return;
}


