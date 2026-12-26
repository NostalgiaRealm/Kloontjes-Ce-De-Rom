
/* ==== FUN_15d8_0cba @ 15d8:0cba ==== 
 * signature: undefined __cdecl16far FUN_15d8_0cba(void)
 * body: 15d8:0cba-15d8:0cd9
 */

void __cdecl16far FUN_15d8_0cba(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)((int)DAT_1628_25c2 + 4) != 0) {
    do {
      FUN_15d8_0c32(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)DAT_1628_25c2 + 4));
  }
  return;
}


