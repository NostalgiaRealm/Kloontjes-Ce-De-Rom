
/* ==== FUN_12d8_1770 @ 12d8:1770 ==== 
 * signature: undefined __cdecl16far FUN_12d8_1770(void)
 * body: 12d8:1770-12d8:17a9
 */

void __cdecl16far FUN_12d8_1770(void)

{
  int iVar1;
  
  if (DAT_1628_0d2a != (long *)0x0) {
    iVar1 = 0;
    do {
      FUN_1608_4a7a((long *)CONCAT22((int)((ulong)*DAT_1628_0d2a >> 0x10),
                                     (long *)((int)*DAT_1628_0d2a + iVar1)));
      iVar1 = iVar1 + 0x12;
    } while (iVar1 < 0x90);
    FUN_1080_0d48((long *)DAT_1628_0d2a,(int)((ulong)DAT_1628_0d2a >> 0x10));
    DAT_1628_0d2a = (long *)0x0;
  }
  return;
}


