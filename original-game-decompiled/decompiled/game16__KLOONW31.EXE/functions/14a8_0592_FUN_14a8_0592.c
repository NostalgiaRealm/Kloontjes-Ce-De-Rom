
/* ==== FUN_14a8_0592 @ 14a8:0592 ==== 
 * signature: undefined2 __cdecl16far FUN_14a8_0592(void)
 * body: 14a8:0592-14a8:05da;14a8:05dc-14a8:05e1
 */

undefined2 __cdecl16far FUN_14a8_0592(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if (*(long *)((int)DAT_1628_2592 + 0x38) != 0) {
    iVar3 = 1;
    piVar1 = (int *)*(undefined4 *)((int)DAT_1628_2592 + 0x38);
    iVar2 = *piVar1 + 4;
    do {
      if ((*(int *)(iVar2 + 2) != 0) && (*(int *)(iVar2 + 2) != -1)) {
        return 0;
      }
      iVar2 = iVar2 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 9);
  }
  return 1;
}


