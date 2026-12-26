
/* ==== FUN_15f0_3ec6 @ 15f0:3ec6 ==== 
 * signature: undefined __stdcall16far FUN_15f0_3ec6(undefined4 * param_1)
 * body: 15f0:3ec6-15f0:3f15
 */

void __stdcall16far FUN_15f0_3ec6(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar1 = *(int *)((int)*param_1 + 0xc);
  iVar3 = 0;
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar2 = (int)*param_1 + iVar4;
      if ((*(int *)(iVar2 + 0x14) != -1) && (*(long *)(iVar2 + 0x18) == 3)) {
        FUN_15f0_3e32(iVar3,(undefined4 *)param_1,param_1._2_2_);
      }
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}


