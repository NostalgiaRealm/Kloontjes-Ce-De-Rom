
/* ==== FUN_15f8_f57a @ 15f8:f57a ==== 
 * signature: undefined __cdecl16far FUN_15f8_f57a(void)
 * body: 15f8:f57a-15f8:f5b4
 */

void __cdecl16far FUN_15f8_f57a(void)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if (DAT_1628_0b06 != '\0') {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    FUN_11b8_0d06(1);
    DAT_1628_0b06 = '\0';
    FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  }
  return;
}


