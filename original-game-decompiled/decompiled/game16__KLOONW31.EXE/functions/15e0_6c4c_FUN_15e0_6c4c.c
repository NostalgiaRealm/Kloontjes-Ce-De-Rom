
/* ==== FUN_15e0_6c4c @ 15e0:6c4c ==== 
 * signature: undefined __stdcall16far FUN_15e0_6c4c(long * param_1)
 * body: 15e0:6c4c-15e0:6ccc
 */

void __stdcall16far FUN_15e0_6c4c(long *param_1)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (param_1 != (long *)0x0) {
    uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    plVar1 = (long *)*(int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 6);
    if (iVar4 != 0 || plVar1 != (long *)0x0) {
      FUN_1058_0774((long *)CONCAT22(iVar4,plVar1));
    }
    uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    plVar1 = (long *)*(undefined2 *)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 10);
    if (iVar4 != 0 || plVar1 != (long *)0x0) {
      FUN_11c8_00c2(plVar1,iVar4);
    }
    piVar3 = (int *)*param_1;
    iVar4 = *piVar3;
    iVar2 = ((int *)piVar3)[1];
    if (iVar2 != 0 || iVar4 != 0) {
      FUN_15d0_0c96(CONCAT22(iVar2,iVar4));
      FUN_15d0_0590(CONCAT22(iVar2,iVar4));
    }
    FUN_1058_0774(param_1);
  }
  return;
}


