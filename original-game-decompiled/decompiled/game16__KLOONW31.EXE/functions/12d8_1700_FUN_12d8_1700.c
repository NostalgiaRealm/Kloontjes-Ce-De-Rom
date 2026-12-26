
/* ==== FUN_12d8_1700 @ 12d8:1700 ==== 
 * signature: undefined __stdcall16far FUN_12d8_1700(char param_1)
 * body: 12d8:1700-12d8:171e;12d8:1720-12d8:1728
 */

void __stdcall16far FUN_12d8_1700(char param_1)

{
  if ((param_1 != '\0') && (0 < *(long *)0x7a98)) {
    DAT_1628_0d15 = 1;
    return;
  }
  DAT_1628_0d15 = 0;
  return;
}


