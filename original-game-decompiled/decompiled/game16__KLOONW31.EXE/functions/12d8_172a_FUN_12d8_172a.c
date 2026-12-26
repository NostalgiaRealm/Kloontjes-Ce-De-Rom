
/* ==== FUN_12d8_172a @ 12d8:172a ==== 
 * signature: undefined __cdecl16far FUN_12d8_172a(void)
 * body: 12d8:172a-12d8:176e
 */

void __cdecl16far FUN_12d8_172a(void)

{
  undefined2 uVar1;
  
  if (DAT_1628_2592 != 0) {
    *(undefined4 *)((int)DAT_1628_2592 + 0x38) = 0;
  }
  uVar1 = DAT_1628_1e1e;
  if (*(char *)0x784e != '\0') {
    *(undefined4 *)0x4628 = 0;
    *(undefined4 *)0x4620 = 0x200010;
    *(undefined4 *)0x4624 = 0x800040;
    FUN_1198_1090();
  }
  return;
}


