
/* ==== FUN_1600_df50 @ 1600:df50 ==== 
 * signature: undefined __stdcall16far FUN_1600_df50(uint param_1)
 * body: 1600:df50-1600:dfb9
 */

void __stdcall16far FUN_1600_df50(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 1;
  iVar4 = (int)((ulong)*DAT_1628_0bea >> 0x10);
  iVar1 = (int)*DAT_1628_0bea;
  if ((-1 < *(int *)(iVar1 + 10)) && ((0 < *(int *)(iVar1 + 10) || (*(int *)(iVar1 + 8) != 0)))) {
    iVar2 = 0x168;
    do {
      iVar1 = iVar1 + iVar2;
      if ((iVar4 != 0 || iVar1 != 0x154) && (*(long *)(iVar1 + -0x150) != 0)) {
        FUN_1188_02a8(param_1,(undefined4 *)*(undefined4 *)(iVar1 + -0x1a));
      }
      iVar2 = iVar2 + 0x168;
      uVar3 = uVar3 + 1;
      iVar4 = (int)((ulong)*DAT_1628_0bea >> 0x10);
      iVar1 = (int)*DAT_1628_0bea;
    } while (((int)uVar3 >> 0xf < *(int *)(iVar1 + 10)) ||
            (((int)uVar3 >> 0xf <= *(int *)(iVar1 + 10) && (uVar3 <= *(uint *)(iVar1 + 8)))));
  }
  return;
}


