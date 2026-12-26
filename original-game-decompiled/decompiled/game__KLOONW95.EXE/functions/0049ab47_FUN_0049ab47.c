
/* ==== FUN_0049ab47 @ 0049ab47 ==== 
 * signature: undefined __stdcall FUN_0049ab47(undefined2 param_1, int param_2, int param_3)
 * body: 0049ab47-0049abba
 */

void FUN_0049ab47(undefined2 param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  int *piVar4;
  
  sVar1 = *(short *)(*DAT_00534a66 + 8);
  sVar3 = 0;
  if (0 < sVar1) {
    do {
      piVar4 = (int *)(sVar3 * 10 + 0x14 + *DAT_00534a66);
      if (*piVar4 == 0) goto LAB_0049ab97;
      sVar3 = sVar3 + 1;
    } while (sVar3 < sVar1);
  }
  FUN_004fba73(DAT_00534a66,(int)sVar1);
  bVar2 = FUN_004816da();
  if (bVar2) {
    piVar4 = (int *)(sVar1 * 10 + 0x14 + *DAT_00534a66);
LAB_0049ab97:
    if (piVar4 != (int *)0x0) {
      *piVar4 = param_2;
      piVar4[1] = param_3;
      *(undefined2 *)(piVar4 + 2) = param_1;
      *(undefined2 *)(param_2 + 0x6c) = 10;
    }
  }
  return;
}


