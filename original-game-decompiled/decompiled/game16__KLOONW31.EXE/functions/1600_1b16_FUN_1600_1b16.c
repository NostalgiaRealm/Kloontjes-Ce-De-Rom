
/* ==== FUN_1600_1b16 @ 1600:1b16 ==== 
 * signature: undefined __cdecl16far FUN_1600_1b16(void)
 * body: 1600:1b16-1600:1b60
 */

void __cdecl16far FUN_1600_1b16(void)

{
  undefined4 uVar1;
  
  FUN_1278_0b78((int)*(undefined4 *)0x45de,(uint *)((ulong)*(undefined4 *)0x45de >> 0x10));
  if (*(int *)((int)*(undefined4 *)0x4660 + 0x5f1a) != 0) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)0x7864 + 0x18);
    FUN_1258_0000((undefined4 *)CONCAT22((int)((ulong)uVar1 >> 0x10),(undefined4 *)((int)uVar1 + 2))
                 );
  }
  FUN_1278_15c6((int)*(undefined4 *)0x45de,(int)((ulong)*(undefined4 *)0x45de >> 0x10));
  return;
}


