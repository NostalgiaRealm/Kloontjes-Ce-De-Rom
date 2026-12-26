
/* ==== FUN_11d8_09e0 @ 11d8:09e0 ==== 
 * signature: undefined __stdcall16far FUN_11d8_09e0(long param_1)
 * body: 11d8:09e0-11d8:0a3f
 */

void __stdcall16far FUN_11d8_09e0(long param_1)

{
  long lVar1;
  
  lVar1 = DAT_1620_bd16;
  while( true ) {
    if (lVar1 == param_1) {
      if (DAT_1620_bd2c != DAT_1620_bcfc) {
        FUN_1058_083e(DAT_1620_bd2c);
      }
      *(undefined2 *)0xbd3e = 7;
      return;
    }
    if (*(int *)0xbd18 < 0) break;
    FUN_1058_0a40();
    FUN_1058_0a8a();
    lVar1 = *(long *)0xbd16;
  }
  return;
}


