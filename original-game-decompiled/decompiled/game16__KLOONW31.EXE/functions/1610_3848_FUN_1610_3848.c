
/* ==== FUN_1610_3848 @ 1610:3848 ==== 
 * signature: undefined __cdecl16far FUN_1610_3848(void)
 * body: 1610:3848-1610:38b9
 */

void __cdecl16far FUN_1610_3848(void)

{
  undefined2 uVar1;
  
  FUN_10c8_009e((long *)CONCAT22((int)((ulong)DAT_1628_2592 >> 0x10),
                                 (long *)((int)DAT_1628_2592 + 0xa6)));
  if ((*(char *)0x7970 != '\0') && (*(int *)((int)DAT_1628_2592 + 0x804) == *(int *)0x7972)) {
    FUN_15d0_9fa6();
    if (*(int *)0x796e != 0 || (undefined4 *)*(int *)0x796c != (undefined4 *)0x0) {
      FUN_15d0_9fbc(1,(undefined4 *)CONCAT22(*(int *)0x796e,(undefined4 *)*(int *)0x796c));
    }
    uVar1 = DAT_1628_1fba;
    *(undefined1 *)0x7970 = 0;
    *(undefined2 *)0x7972 = 0;
    FUN_15f8_d8f6((long *)((int)DAT_1628_2592 + 0xaa),(int)((ulong)DAT_1628_2592 >> 0x10));
  }
  return;
}


