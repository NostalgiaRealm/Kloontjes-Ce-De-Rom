
/* ==== FUN_12b0_03ae @ 12b0:03ae ==== 
 * signature: undefined __cdecl16far FUN_12b0_03ae(void)
 * body: 12b0:03ae-12b0:03cb
 */

void __cdecl16far FUN_12b0_03ae(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0xf40e;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 0xe);
  } while (puVar1 < (undefined4 *)0xf5ce);
  return;
}


