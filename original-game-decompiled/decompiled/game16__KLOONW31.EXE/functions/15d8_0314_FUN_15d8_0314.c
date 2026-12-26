
/* ==== FUN_15d8_0314 @ 15d8:0314 ==== 
 * signature: undefined __cdecl16far FUN_15d8_0314(void)
 * body: 15d8:0314-15d8:034c
 */

void __cdecl16far FUN_15d8_0314(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (*(int *)((int)DAT_1628_25c2 + 0x9aa) == 0) {
    uVar1 = SETTIMER(unaff_CS,*(undefined4 *)((int)DAT_1628_25c2 + 0x9b4),100);
    *(undefined2 *)((int)DAT_1628_25c2 + 0x9b2) = uVar1;
    uVar1 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    if (*(int *)((int)DAT_1628_25c2 + 0x9b2) != 0) {
      *(undefined2 *)((int)DAT_1628_25c2 + 0x9aa) = 1;
    }
  }
  return;
}


