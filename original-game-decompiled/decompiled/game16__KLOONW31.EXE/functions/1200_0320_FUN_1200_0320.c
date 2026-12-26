
/* ==== FUN_1200_0320 @ 1200:0320 ==== 
 * signature: undefined __cdecl16far FUN_1200_0320(void)
 * body: 1200:0320-1200:034b
 */

void __cdecl16far FUN_1200_0320(void)

{
  if (DAT_1628_0e18 != 0) {
    if (DAT_1628_0e1a != 0) {
      GLOBALUNLOCK();
    }
    FUN_10c0_056a(DAT_1628_0e18);
  }
  DAT_1628_0e1a = 0;
  DAT_1628_0e18 = 0;
  return;
}


