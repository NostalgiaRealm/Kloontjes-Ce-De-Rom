
/* ==== FUN_15d8_1a7a @ 15d8:1a7a ==== 
 * signature: undefined __cdecl16far FUN_15d8_1a7a(void)
 * body: 15d8:1a7a-15d8:1aa0
 */

void __cdecl16far FUN_15d8_1a7a(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)((int)DAT_1628_25c2 + 4) != 0) {
    do {
      FUN_15d8_2022(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)DAT_1628_25c2 + 4));
  }
  return;
}


