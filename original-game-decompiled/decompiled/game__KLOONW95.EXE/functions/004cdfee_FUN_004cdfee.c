
/* ==== FUN_004cdfee @ 004cdfee ==== 
 * signature: undefined * __stdcall FUN_004cdfee(int param_1)
 * body: 004cdfee-004ce065
 */

undefined * FUN_004cdfee(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (((DAT_0052acd0 == (int *)0x0) ||
      (pcVar1 = (code *)(**(code **)(*DAT_0052acd0 + 0x28))(DAT_0052acd0,DAT_00535498,DAT_005354a8),
      pcVar1 == (code *)0x0)) && (pcVar1 = (code *)0x0, DAT_00535498 == 1)) {
    if (DAT_005354a8 == 8) {
      pcVar1 = FUN_0049c1c0;
    }
    else if (DAT_005354a8 == 0x18) {
      pcVar1 = FUN_0049c221;
    }
  }
  if ((pcVar1 != (code *)0x0) && (iVar2 = FUN_004cde78(param_1), iVar2 == 0)) {
    pcVar1 = (code *)0x0;
  }
  return pcVar1;
}


