
/* ==== FUN_004db56e @ 004db56e ==== 
 * signature: int __stdcall FUN_004db56e(int param_1)
 * body: 004db56e-004db59c
 */

int FUN_004db56e(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_005355f8) {
    piVar2 = &DAT_00535600;
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_005355f8);
    if (iVar1 < DAT_005355f8) {
      return iVar1;
    }
  }
  return -1;
}


