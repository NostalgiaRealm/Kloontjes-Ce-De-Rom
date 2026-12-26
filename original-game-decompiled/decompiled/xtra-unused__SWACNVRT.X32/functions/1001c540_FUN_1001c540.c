
/* ==== FUN_1001c540 @ 1001c540 ==== 
 * signature: int __stdcall FUN_1001c540(int param_1)
 * body: 1001c540-1001c567
 */

int FUN_1001c540(int param_1)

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


