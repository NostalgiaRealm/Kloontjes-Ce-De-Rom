
/* ==== FUN_15d8_bc7a @ 15d8:bc7a ==== 
 * signature: undefined __cdecl16far FUN_15d8_bc7a(void)
 * body: 15d8:bc7a-15d8:bc9b
 */

void __cdecl16far FUN_15d8_bc7a(void)

{
  undefined2 *puVar1;
  
  if (DAT_1628_03e6 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*DAT_1628_03e6 + 8);
    (*(code *)*puVar1)();
    DAT_1628_03e6 = (undefined4 *)0x0;
  }
  return;
}


