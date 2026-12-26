
/* ==== FUN_0041effd @ 0041effd ==== 
 * signature: undefined __stdcall FUN_0041effd(undefined4 param_1, int param_2, short param_3)
 * body: 0041effd-0041f037
 */

void FUN_0041effd(undefined4 param_1,int param_2,short param_3)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_2 + 0x10);
  sVar2 = FUN_0041ef45(param_3 * *(short *)(param_2 + 0x2e) + *(short *)(param_2 + 0x24),piVar1);
  uVar3 = FUN_0041eefd(sVar2,piVar1);
  if (-1 < (short)uVar3) {
    FUN_00493a14(&param_1,(short)uVar3);
  }
  return;
}


