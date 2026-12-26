
/* ==== FUN_1110_04c6 @ 1110:04c6 ==== 
 * signature: undefined __cdecl16far FUN_1110_04c6(void)
 * body: 1110:04c6-1110:0502
 */

void __cdecl16far FUN_1110_04c6(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  if (*(char *)((int)DAT_1628_2592 + 0x80b) == '\0') {
    uVar1 = FUN_1610_23f8(DAT_1628_10a0);
    *(undefined1 *)((int)DAT_1628_2592 + 0x80b) = uVar1;
  }
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if ((*(char *)((int)DAT_1628_2592 + 0x80b) == '\0') &&
     (*(char *)((int)DAT_1628_2592 + 0x4f) == '\0')) {
    FUN_1038_0092('\0',DAT_1628_10a0);
  }
  return;
}


