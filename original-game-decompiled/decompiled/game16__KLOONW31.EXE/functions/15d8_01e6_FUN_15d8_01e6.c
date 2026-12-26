
/* ==== FUN_15d8_01e6 @ 15d8:01e6 ==== 
 * signature: undefined __cdecl16far FUN_15d8_01e6(void)
 * body: 15d8:01e6-15d8:0239
 */

void __cdecl16far FUN_15d8_01e6(void)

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
      *(undefined4 *)(iVar2 + (int)DAT_1628_25c2 + 0xc) = 0;
      iVar2 = iVar2 + 0x114;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)((int)DAT_1628_25c2 + 4));
  }
  if (*(int *)((int)DAT_1628_25c2 + 0x9a8) != 0) {
    KILLTIMER(unaff_CS,*(undefined2 *)((int)DAT_1628_25c2 + 0x9ac));
  }
  *(undefined2 *)((int)DAT_1628_25c2 + 0x9a8) = 0;
  return;
}


