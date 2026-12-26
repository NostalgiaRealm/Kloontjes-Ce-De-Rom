
/* ==== FUN_12a8_0522 @ 12a8:0522 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0522(void)
 * body: 12a8:0522-12a8:058a
 */

void __cdecl16far FUN_12a8_0522(void)

{
  if ((DAT_1628_11e8 != (ulong *)0x0) || (DAT_1628_11ea != 0)) {
    FUN_1060_081e((ulong *)CONCAT22(DAT_1628_11ea,DAT_1628_11e8));
    DAT_1628_11e8 = (ulong *)0x0;
    DAT_1628_11ea = 0;
  }
  if ((DAT_1628_11e4 != 0) || (DAT_1628_11e6 != 0)) {
    FUN_1138_005a(DAT_1628_11e4,DAT_1628_11e6);
    DAT_1628_11e4 = 0;
    DAT_1628_11e6 = 0;
  }
  FUN_12a8_0644();
  return;
}


