
/* ==== FUN_15d8_26fe @ 15d8:26fe ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_26fe(uint param_1)
 * body: 15d8:26fe-15d8:2748;15d8:274a-15d8:2753
 */

undefined4 __stdcall16far FUN_15d8_26fe(uint param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (int)((ulong)DAT_1628_25c2 >> 0x10);
  iVar4 = (int)DAT_1628_25c2;
  if (param_1 < *(uint *)(iVar4 + 4)) {
    iVar1 = param_1 * 0x20 + iVar4;
    if (((*(int *)(param_1 * 0x114 + iVar4 + 8) != 0) &&
        (iVar5 != 0 || (long *)(iVar1 + 0x8a6) != (long *)0x0)) && (*(long *)(iVar1 + 0x8a6) != 0))
    {
      uVar2 = *(undefined2 *)(iVar1 + 0x8be);
      uVar3 = *(undefined2 *)(iVar1 + 0x8c0);
      goto LAB_15d8_274d;
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_15d8_274d:
  return CONCAT22(uVar3,uVar2);
}


