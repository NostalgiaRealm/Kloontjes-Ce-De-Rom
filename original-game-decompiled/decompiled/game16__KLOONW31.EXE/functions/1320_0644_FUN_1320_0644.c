
/* ==== FUN_1320_0644 @ 1320:0644 ==== 
 * signature: int __stdcall16far FUN_1320_0644(int param_1)
 * body: 1320:0644-1320:0678;1320:067a-1320:0681
 */

int __stdcall16far FUN_1320_0644(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_1628_0b90) {
    piVar1 = (int *)((int)DAT_1628_0b92 + 4);
    do {
      if (*piVar1 == param_1) {
        return iVar2;
      }
      piVar1 = piVar1 + 3;
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_1628_0b90);
  }
  return -1;
}


