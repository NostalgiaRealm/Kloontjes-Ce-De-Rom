
/* ==== FUN_12d8_1054 @ 12d8:1054 ==== 
 * signature: undefined __cdecl16far FUN_12d8_1054(void)
 * body: 12d8:1054-12d8:10ce
 */

void __cdecl16far FUN_12d8_1054(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_1628_0bea != (long *)0x0) {
    FUN_1600_df3a();
    uVar2 = 1;
    iVar4 = (int)((ulong)*DAT_1628_0bea >> 0x10);
    iVar1 = (int)*DAT_1628_0bea;
    if ((-1 < *(int *)(iVar1 + 10)) && ((0 < *(int *)(iVar1 + 10) || (*(int *)(iVar1 + 8) != 0)))) {
      iVar3 = 0x168;
      do {
        if ((iVar4 != 0 || iVar1 + iVar3 != 0x154) && (*(long *)(iVar1 + iVar3 + -0x150) != 0)) {
          FUN_1188_0bea(uVar2);
        }
        iVar3 = iVar3 + 0x168;
        uVar2 = uVar2 + 1;
        iVar4 = (int)((ulong)*DAT_1628_0bea >> 0x10);
        iVar1 = (int)*DAT_1628_0bea;
      } while (((int)uVar2 >> 0xf < *(int *)(iVar1 + 10)) ||
              (((int)uVar2 >> 0xf <= *(int *)(iVar1 + 10) && (uVar2 <= *(uint *)(iVar1 + 8)))));
    }
    FUN_1058_0774(DAT_1628_0bea);
    DAT_1628_0bea = (long *)0x0;
  }
  return;
}


