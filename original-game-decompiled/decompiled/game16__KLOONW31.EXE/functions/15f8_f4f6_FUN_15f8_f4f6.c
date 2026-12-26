
/* ==== FUN_15f8_f4f6 @ 15f8:f4f6 ==== 
 * signature: undefined __cdecl16far FUN_15f8_f4f6(void)
 * body: 15f8:f4f6-15f8:f579
 */

void __cdecl16far FUN_15f8_f4f6(void)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
  if ((((*(char *)((int)*(undefined4 *)0x4660 + 0x5f31) != '\0') && (DAT_1628_0b06 == '\0')) &&
      (*(int *)((int)uVar1 + 0x20) == 8)) &&
     ((DAT_1628_0b02 != '\0' &&
      (((DAT_1628_0b07 == '\0' && (DAT_1628_0b08 == '\0')) || (DAT_1628_0b09 != '\0')))))) {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
    FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
    FUN_11b8_0cb4(1);
    DAT_1628_0b06 = '\x01';
    FUN_1608_6fbe((int)local_6,(uint *)((ulong)local_6 >> 0x10));
  }
  return;
}


