
/* ==== FUN_15d0_ccb8 @ 15d0:ccb8 ==== 
 * signature: undefined __cdecl16far FUN_15d0_ccb8(void)
 * body: 15d0:ccb8-15d0:cd0d
 */

void __cdecl16far FUN_15d0_ccb8(void)

{
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(DAT_1628_1c58,(undefined4 *)0x45fe);
  if (*(long *)0x45fe != 0) {
    FUN_1080_0d48((long *)(long *)*(undefined4 *)0x45fe,(int)((ulong)*(undefined4 *)0x45fe >> 0x10))
    ;
    *local_6 = 0;
  }
  local_a = (undefined4 *)CONCAT22(DAT_1628_1c58,(undefined4 *)0x45fa);
  if (*(long *)0x45fa != 0) {
    FUN_1058_0774((long *)*(undefined4 *)0x45fa);
    *local_a = 0;
  }
  return;
}


