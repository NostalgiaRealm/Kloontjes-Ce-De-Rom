
/* ==== FUN_1040_039a @ 1040:039a ==== 
 * signature: undefined __cdecl16far FUN_1040_039a(void)
 * body: 1040:039a-1040:03b8;1040:03ba-1040:03c2
 */

void __cdecl16far FUN_1040_039a(void)

{
  uint uVar1;
  undefined2 unaff_SS;
  
  uVar1 = (uint)(*(int *)&DAT_1628_0e0a != 0);
  *(uint *)0xe0e = uVar1;
  if (uVar1 != 0) {
    *(undefined2 *)0x2c10 = 0;
    return;
  }
  *(undefined2 *)0x2c10 = *(undefined2 *)&DAT_1628_0d9e;
  return;
}


