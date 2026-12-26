
/* ==== FUN_004cdd55 @ 004cdd55 ==== 
 * signature: undefined * __stdcall FUN_004cdd55(void)
 * body: 004cdd55-004cdde2
 */

undefined * FUN_004cdd55(void)

{
  undefined *puVar1;
  code *pcVar2;
  
  if ((DAT_0052acd0 != (int *)0x0) &&
     (puVar1 = (undefined *)(**(code **)(*DAT_0052acd0 + 0x20))(DAT_0052acd0,DAT_00535498),
     puVar1 != (undefined *)0x0)) {
    return puVar1;
  }
  if (DAT_00535498 == 1) {
    pcVar2 = FUN_0049c3a6;
  }
  else if (DAT_00535498 == 2) {
    pcVar2 = FUN_0049ccd9;
  }
  else if (DAT_00535498 == 4) {
    pcVar2 = FUN_0049d92a;
  }
  else if (DAT_00535498 == 8) {
    pcVar2 = FUN_0049e458;
  }
  else if (DAT_00535498 == 0x10) {
    pcVar2 = FUN_0049eec9;
  }
  else if (DAT_00535498 == 0x18) {
    pcVar2 = FUN_0049f8e0;
  }
  else if (DAT_00535498 == 0x20) {
    pcVar2 = FUN_004a00be;
  }
  else {
    FUN_004e1893();
    pcVar2 = (code *)0x0;
  }
  return pcVar2;
}


