
/* ==== FUN_0043b408 @ 0043b408 ==== 
 * signature: undefined __stdcall FUN_0043b408(int param_1)
 * body: 0043b408-0043b442
 */

void FUN_0043b408(int param_1)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  
  psVar1 = (short *)(&DAT_00527a58 + param_1 * 2);
  if (*psVar1 < 1) {
    piVar2 = &DAT_00527a48 + param_1;
    if (*piVar2 == 0) {
      iVar3 = FUN_0043b47e();
      *piVar2 = iVar3;
    }
    iVar3 = *piVar2;
  }
  else {
    iVar3 = FUN_0043b47e();
  }
  if (iVar3 != 0) {
    *psVar1 = *psVar1 + 1;
  }
  return;
}


