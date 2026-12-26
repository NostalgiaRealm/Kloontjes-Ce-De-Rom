
/* ==== FUN_15d8_023a @ 15d8:023a ==== 
 * signature: undefined __cdecl16far FUN_15d8_023a(void)
 * body: 15d8:023a-15d8:0272
 */

void __cdecl16far FUN_15d8_023a(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (*(int *)((int)DAT_1628_25c2 + 0x9a8) == 0) {
    uVar1 = SETTIMER(unaff_CS,*(undefined4 *)((int)DAT_1628_25c2 + 0x9ae),100);
    *(undefined2 *)((int)DAT_1628_25c2 + 0x9ac) = uVar1;
    uVar1 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    if (*(int *)((int)DAT_1628_25c2 + 0x9ac) != 0) {
      *(undefined2 *)((int)DAT_1628_25c2 + 0x9a8) = 1;
    }
  }
  return;
}


