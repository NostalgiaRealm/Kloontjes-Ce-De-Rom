
/* ==== FUN_1298_0574 @ 1298:0574 ==== 
 * signature: undefined __cdecl16far FUN_1298_0574(void)
 * body: 1298:0574-1298:059e
 */

void __cdecl16far FUN_1298_0574(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)0xf088;
  do {
    FUN_1130_0c8e((long *)(long *)*puVar1,(int)((ulong)*puVar1 >> 0x10));
    puVar1 = puVar1 + 1;
  } while (puVar1 < (undefined4 *)0xf0a0);
  uVar2 = 6;
  do {
    FUN_1298_04e2(uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x28);
  return;
}


