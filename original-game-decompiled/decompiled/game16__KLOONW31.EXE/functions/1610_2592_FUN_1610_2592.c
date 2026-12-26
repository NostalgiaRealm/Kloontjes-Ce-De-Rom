
/* ==== FUN_1610_2592 @ 1610:2592 ==== 
 * signature: undefined __cdecl16far FUN_1610_2592(void)
 * body: 1610:2592-1610:2631
 */

void __cdecl16far FUN_1610_2592(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint in_DX;
  uint uVar4;
  uint extraout_DX;
  
  if (*(char *)0x7952 == '\0') {
    puVar2 = (undefined4 *)FUN_1018_03bc();
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16);
    if (**(long **)*(undefined4 *)((int)uVar1 + 0x2a) != *(long *)0x7810) {
      uVar3 = FUN_1028_06f4();
      uVar4 = in_DX | uVar3;
      if ((uVar4 == 0) || (*(int *)(uVar3 + 0x6c) == 0xc)) {
        if (*(char *)0x77fd == '\0') {
          FUN_12d8_117c(*(long *)0x77f8);
          uVar4 = extraout_DX;
        }
        *(undefined1 *)0x77fd = 0;
        puVar2 = (undefined4 *)FUN_1018_03bc();
        uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16);
        *(undefined4 *)0x7810 = **(undefined4 **)*(undefined4 *)((int)uVar1 + 0x2a);
      }
    }
  }
  return;
}


