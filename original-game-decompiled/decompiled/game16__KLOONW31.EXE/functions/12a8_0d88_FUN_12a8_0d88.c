
/* ==== FUN_12a8_0d88 @ 12a8:0d88 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0d88(void)
 * body: 12a8:0d88-12a8:0dce
 */

void __cdecl16far FUN_12a8_0d88(void)

{
  if (DAT_1628_0f24 != (long *)0x0) {
    FUN_1130_0c8e((long *)DAT_1628_0f24,(int)((ulong)DAT_1628_0f24 >> 0x10));
    DAT_1628_0f24 = (long *)0x0;
  }
  if (DAT_1628_0f28 != (ulong *)0x0) {
    *(undefined4 *)((int)*DAT_1628_0f28 + 0xc) = 0;
    FUN_1060_081e(DAT_1628_0f28);
    DAT_1628_0f28 = (ulong *)0x0;
  }
  return;
}


