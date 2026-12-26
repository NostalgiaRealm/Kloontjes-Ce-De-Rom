
/* ==== FUN_0041f038 @ 0041f038 ==== 
 * signature: undefined __stdcall FUN_0041f038(undefined4 param_1, int param_2, short param_3)
 * body: 0041f038-0041f06d
 */

void FUN_0041f038(undefined4 param_1,int param_2,short param_3)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_2 + 0x10);
  sVar2 = FUN_0041ef45(*(short *)(param_2 + 0x24),piVar1);
  uVar3 = FUN_0041eefd(sVar2 + param_3,piVar1);
  if (-1 < (short)uVar3) {
    FUN_00493a14(&param_1,(short)uVar3);
  }
  return;
}


