
/* ==== FUN_12b8_0662 @ 12b8:0662 ==== 
 * signature: undefined2 __stdcall16far FUN_12b8_0662(char param_1)
 * body: 12b8:0662-12b8:068a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_12b8_0662(char param_1)

{
  char *pcVar1;
  
  do {
    if (*_DAT_1628_278e == param_1) {
      return 1;
    }
    pcVar1 = DAT_1628_278e + 1;
    _DAT_1628_278e = (char *)CONCAT22(_DAT_1628_2790,pcVar1);
  } while (pcVar1 < DAT_1628_278a);
  return 0;
}


