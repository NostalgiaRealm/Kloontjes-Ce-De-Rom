
/* ==== FUN_1148_194e @ 1148:194e ==== 
 * signature: undefined2 __stdcall16far FUN_1148_194e(int param_1)
 * body: 1148:194e-1148:19d5
 */

undefined2 __stdcall16far FUN_1148_194e(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar2 = 1;
  if (*(int *)((int)DAT_1628_2592 + 0x2e) != 0) {
    iVar1 = FUN_1148_1890(*(int *)((int)*(undefined4 *)0x4660 + 0x5f1a));
    uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar3 = (int)DAT_1628_2592;
    if ((*(int *)(iVar3 + 0x2e) < iVar1) ||
       (*(int *)(iVar1 * 4 + (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x30) + -4) !=
        *(int *)((int)*(undefined4 *)0x4660 + 0x5f1a))) {
      iVar1 = iVar1 + -1;
    }
    iVar1 = param_1 + iVar1;
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    if (*(int *)(iVar3 + 0x2e) < iVar1) {
      iVar1 = *(int *)(iVar3 + 0x2e);
    }
    uVar2 = *(undefined2 *)(iVar1 * 4 + (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x30) + -4);
  }
  return uVar2;
}


