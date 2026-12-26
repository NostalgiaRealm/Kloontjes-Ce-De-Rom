
/* ==== FUN_12a8_07de @ 12a8:07de ==== 
 * signature: undefined __cdecl16far FUN_12a8_07de(void)
 * body: 12a8:07de-12a8:083e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_12a8_07de(void)

{
  undefined2 unaff_CS;
  
  if (DAT_1628_0e36 != 0) {
    unaff_CS = 0x1270;
    FUN_1270_1004((int *)&DAT_1628_0e36);
  }
  if (DAT_1628_0e3a != 0) {
    if (_DAT_1628_0e3c != 0) {
      GLOBALUNLOCK(unaff_CS);
      _DAT_1628_0e3c = 0;
    }
    unaff_CS = 0x10c0;
    FUN_10c0_056a(DAT_1628_0e3a);
    DAT_1628_0e3a = 0;
  }
  if (DAT_1628_0e42 != 0) {
    GLOBALUNLOCK(unaff_CS);
    FUN_10c0_056a(DAT_1628_0e42);
    DAT_1628_0e42 = 0;
  }
  return;
}


