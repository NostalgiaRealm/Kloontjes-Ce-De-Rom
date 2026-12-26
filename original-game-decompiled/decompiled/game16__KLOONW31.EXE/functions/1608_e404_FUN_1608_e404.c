
/* ==== FUN_1608_e404 @ 1608:e404 ==== 
 * signature: undefined __cdecl16far FUN_1608_e404(void)
 * body: 1608:e404-1608:e432
 */

void __cdecl16far FUN_1608_e404(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)0xe9b0;
  do {
    if (puVar1[1] != 0 || (long *)*puVar1 != (long *)0x0) {
      FUN_11d8_0c5e((long *)*puVar1,puVar1[1]);
    }
    puVar1 = puVar1 + 3;
  } while (puVar1 < (undefined2 *)0xe9c8);
  return;
}


