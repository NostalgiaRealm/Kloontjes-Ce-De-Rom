
/* ==== FUN_10003800 @ 10003800 ==== 
 * signature: int __stdcall FUN_10003800(int param_1)
 * body: 10003800-1000382a
 */

int FUN_10003800(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (DAT_1000f120 != 0) {
    piVar2 = &DAT_1000f120;
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      piVar2 = piVar2 + 0x44;
      iVar1 = iVar1 + 1;
    } while (*piVar2 != 0);
  }
  return -1;
}


