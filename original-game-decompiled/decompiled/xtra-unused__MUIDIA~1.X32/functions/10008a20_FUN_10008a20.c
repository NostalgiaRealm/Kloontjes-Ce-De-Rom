
/* ==== FUN_10008a20 @ 10008a20 ==== 
 * signature: undefined4 __stdcall FUN_10008a20(int param_1)
 * body: 10008a20-10008a5e
 */

undefined4 FUN_10008a20(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((0x45 < param_1) && (param_1 < 0xad)) {
    iVar1 = 0;
    piVar2 = &DAT_10020908;
    do {
      if (*piVar2 == param_1) {
        return (&DAT_1002090c)[iVar1 * 2];
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + 1;
    } while (piVar2 < &DAT_10020e70);
    return 0xa2;
  }
  return 0;
}


