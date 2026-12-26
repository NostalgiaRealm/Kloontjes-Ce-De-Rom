
/* ==== FUN_1008_5c77 @ 1008:5c77 ==== 
 * signature: undefined __cdecl16near FUN_1008_5c77(void)
 * body: 1008:5c77-1008:5c96
 */

void __cdecl16near FUN_1008_5c77(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}


