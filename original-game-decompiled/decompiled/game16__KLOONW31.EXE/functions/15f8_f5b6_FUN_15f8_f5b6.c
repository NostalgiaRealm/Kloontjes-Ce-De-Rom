
/* ==== FUN_15f8_f5b6 @ 15f8:f5b6 ==== 
 * signature: undefined __stdcall16far FUN_15f8_f5b6(int param_1)
 * body: 15f8:f5b6-15f8:f60a;15f8:f60c-15f8:f648
 */

void __stdcall16far FUN_15f8_f5b6(int param_1)

{
  if ((param_1 == 2) || (param_1 == 8)) {
    if ((DAT_1628_0b06 != '\0') &&
       ((DAT_1628_0b09 == '\0' && (*(char *)((int)*(undefined4 *)0x4660 + 0x5f31) != '\0')))) {
      FUN_15f8_f57a();
    }
    if (param_1 == 2) {
      DAT_1628_0b07 = '\x01';
    }
    if (param_1 == 8) {
      DAT_1628_0b08 = '\x01';
    }
  }
  else {
    if (param_1 == 3) {
      DAT_1628_0b07 = '\0';
    }
    if (param_1 == 9) {
      DAT_1628_0b08 = '\0';
    }
    if ((((DAT_1628_0b07 == '\0') && (DAT_1628_0b08 == '\0')) && (DAT_1628_0b06 == '\0')) &&
       (*(char *)((int)*(undefined4 *)0x4660 + 0x5f31) != '\0')) {
      FUN_15f8_f4f6();
      return;
    }
  }
  return;
}


