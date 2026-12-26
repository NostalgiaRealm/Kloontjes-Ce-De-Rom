
/* ==== FUN_004eb770 @ 004eb770 ==== 
 * signature: undefined __stdcall FUN_004eb770(int param_1)
 * body: 004eb770-004eb79e
 */

void FUN_004eb770(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 0;
    piVar1 = &DAT_00535f50;
    do {
      if (*piVar1 == param_1) {
        (&DAT_00535f54)[iVar2 * 2] = 0;
        return;
      }
      piVar1 = piVar1 + 2;
      iVar2 = iVar2 + 1;
    } while (piVar1 < &DAT_00535f70);
  }
  return;
}


