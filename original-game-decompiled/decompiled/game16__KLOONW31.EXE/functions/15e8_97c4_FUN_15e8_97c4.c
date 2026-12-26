
/* ==== FUN_15e8_97c4 @ 15e8:97c4 ==== 
 * signature: undefined __stdcall16far FUN_15e8_97c4(int param_1)
 * body: 15e8:97c4-15e8:97f0;15e8:97f2-15e8:984d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_15e8_97c4(int param_1)

{
  char cVar1;
  
  if (DAT_1620_bc28 == 0) {
    DAT_1620_bc28 = param_1;
    DAT_1620_bcae = 0;
    if (param_1 == 1) {
      FUN_1608_55a2();
      return;
    }
    if (*(long *)&DAT_1628_ba10 != 0) {
      if ((*(long *)0xbc30 != 0) &&
         ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0xbc30 + 0x26) & 0x40) == 0)) {
        cVar1 = (*_DAT_1628_ba10)();
        *(bool *)0xbcae = cVar1 == '\0';
      }
    }
  }
  return;
}


