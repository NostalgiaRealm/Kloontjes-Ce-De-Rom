
/* ==== FUN_15d8_02c2 @ 15d8:02c2 ==== 
 * signature: undefined __cdecl16far FUN_15d8_02c2(void)
 * body: 15d8:02c2-15d8:0312
 */

void __cdecl16far FUN_15d8_02c2(void)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  uVar1 = 0;
  uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (*(int *)((int)DAT_1628_25c2 + 4) != 0) {
    iVar2 = 0;
    do {
      *(undefined2 *)(iVar2 + (int)DAT_1628_25c2 + 10) = 0;
      iVar2 = iVar2 + 0x114;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)DAT_1628_25c2 + 4));
  }
  if (*(int *)((int)DAT_1628_25c2 + 0x9aa) != 0) {
    KILLTIMER(unaff_CS,*(undefined2 *)((int)DAT_1628_25c2 + 0x9b2));
  }
  *(undefined2 *)((int)DAT_1628_25c2 + 0x9aa) = 0;
  return;
}


