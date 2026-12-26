
/* ==== FUN_00415ab7 @ 00415ab7 ==== 
 * signature: undefined __stdcall FUN_00415ab7(short param_1)
 * body: 00415ab7-00415b19
 */

void FUN_00415ab7(short param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  
  iVar3 = *(short *)(param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + *DAT_0052a134;
  sVar1 = *(short *)(iVar3 + 0xe);
  sVar2 = sVar1;
  for (psVar4 = (short *)(**(int **)(iVar3 + -0x14c) + 0x1c + sVar1 * 2);
      (0 < sVar2 && (*psVar4 == 0)); psVar4 = psVar4 + -1) {
    sVar2 = sVar2 + -1;
  }
  if (sVar2 < sVar1) {
    FUN_00415895(param_1,sVar2);
  }
  return;
}


