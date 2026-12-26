
/* ==== FUN_1600_1f0c @ 1600:1f0c ==== 
 * signature: undefined __cdecl16far FUN_1600_1f0c(void)
 * body: 1600:1f0c-1600:1f43
 */

void __cdecl16far FUN_1600_1f0c(void)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)0x467a;
  *(undefined1 *)0x467a = 1;
  FUN_1600_1e30();
  if (*(char *)((int)DAT_1628_2592 + 0x7e3) != '\0') {
    FUN_1260_0004();
  }
  *(undefined1 *)0x467a = uVar1;
  return;
}


