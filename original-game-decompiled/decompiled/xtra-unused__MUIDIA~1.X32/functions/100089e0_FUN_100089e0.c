
/* ==== FUN_100089e0 @ 100089e0 ==== 
 * signature: undefined4 __stdcall FUN_100089e0(int param_1)
 * body: 100089e0-10008a1f
 */

undefined4 FUN_100089e0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 < 0xa2) && (0 < param_1)) {
    iVar1 = 0;
    piVar2 = &DAT_1002090c;
    do {
      if (*piVar2 == param_1) {
        return (&DAT_10020908)[iVar1 * 2];
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + 1;
    } while (piVar2 < &DAT_10020e1c);
    return 0x45;
  }
  return 0x45;
}


