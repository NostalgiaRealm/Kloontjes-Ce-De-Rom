
/* ==== FUN_100012d5 @ 100012d5 ==== 
 * signature: int __stdcall FUN_100012d5(int param_1)
 * body: 100012d5-100012d9
 */

int FUN_100012d5(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_100880e0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (piVar2 < &DAT_10088100);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


