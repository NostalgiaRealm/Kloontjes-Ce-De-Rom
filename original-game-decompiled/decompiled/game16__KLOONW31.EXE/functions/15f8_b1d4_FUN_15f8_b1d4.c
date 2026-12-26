
/* ==== FUN_15f8_b1d4 @ 15f8:b1d4 ==== 
 * signature: undefined __cdecl16far FUN_15f8_b1d4(void)
 * body: 15f8:b1d4-15f8:b23d
 */

void __cdecl16far FUN_15f8_b1d4(void)

{
  undefined2 uVar1;
  
  FUN_15f8_d8f6((long *)((int)DAT_1628_2592 + 0xaa),(int)((ulong)DAT_1628_2592 >> 0x10));
  FUN_10c8_009e((long *)CONCAT22((int)((ulong)DAT_1628_2592 >> 0x10),
                                 (long *)((int)DAT_1628_2592 + 0xa6)));
  uVar1 = DAT_1628_1dcc;
  if (*(int *)((int)DAT_1628_2592 + 0x804) == *(int *)0x7972) {
    *(undefined1 *)0x7970 = 0;
    *(undefined2 *)0x7972 = 0;
    FUN_15d0_9fa6();
    if (*(int *)0x796e != 0 || (undefined4 *)*(int *)0x796c != (undefined4 *)0x0) {
      FUN_15d0_9fbc(1,(undefined4 *)CONCAT22(*(int *)0x796e,(undefined4 *)*(int *)0x796c));
    }
  }
  return;
}


