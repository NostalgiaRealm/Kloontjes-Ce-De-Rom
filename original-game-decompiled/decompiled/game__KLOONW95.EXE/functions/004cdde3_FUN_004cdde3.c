
/* ==== FUN_004cdde3 @ 004cdde3 ==== 
 * signature: undefined * __stdcall FUN_004cdde3(ushort param_1)
 * body: 004cdde3-004cde77
 */

undefined * FUN_004cdde3(ushort param_1)

{
  bool bVar1;
  code *pcVar2;
  
  bVar1 = true;
  if ((DAT_00536780 == 0) && (param_1 < 9)) {
    bVar1 = false;
    pcVar2 = (code *)0x0;
  }
  else if ((DAT_0052acd0 == (int *)0x0) ||
          (pcVar2 = (code *)(**(code **)(*DAT_0052acd0 + 0x24))(DAT_0052acd0,DAT_00535498),
          pcVar2 == (code *)0x0)) {
    if (param_1 == 1) {
      pcVar2 = FUN_0049c4ce;
    }
    else if (param_1 == 2) {
      pcVar2 = FUN_0049ce05;
    }
    else if (param_1 == 4) {
      pcVar2 = FUN_0049da56;
    }
    else {
      pcVar2 = (code *)0x0;
      if (param_1 == 8) {
        pcVar2 = FUN_0049e4e9;
      }
    }
  }
  if ((pcVar2 == (code *)0x0) && (bVar1)) {
    FUN_004e1893();
  }
  return pcVar2;
}


