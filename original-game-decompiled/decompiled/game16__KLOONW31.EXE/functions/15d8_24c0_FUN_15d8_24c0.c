
/* ==== FUN_15d8_24c0 @ 15d8:24c0 ==== 
 * signature: undefined __cdecl16far FUN_15d8_24c0(void)
 * body: 15d8:24c0-15d8:252e
 */

void __cdecl16far FUN_15d8_24c0(void)

{
  undefined4 uVar1;
  
  uVar1 = GETTICKCOUNT();
  if (((int)((ulong)uVar1 >> 0x10) - DAT_1628_037c._2_2_ !=
       (uint)((uint)uVar1 < (uint)DAT_1628_037c)) || (100 < (uint)uVar1 - (uint)DAT_1628_037c)) {
    DAT_1628_037c = uVar1;
    if (*(int *)((int)DAT_1628_25c2 + 0x9a8) != 0) {
      FUN_1438_0000();
    }
    (*DAT_1628_261e)();
    if (*(int *)((int)DAT_1628_25c2 + 0x9aa) != 0) {
      _SPOOLINGTIMERPROC();
    }
  }
  return;
}


