
/* ==== FUN_15e0_f01e @ 15e0:f01e ==== 
 * signature: undefined __stdcall16far FUN_15e0_f01e(undefined4 * param_1, undefined2 param_2)
 * body: 15e0:f01e-15e0:f075
 */

void __stdcall16far FUN_15e0_f01e(undefined4 *param_1,undefined2 param_2)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  plVar1 = (long *)*(int *)(iVar2 + 0x5c);
  iVar2 = *(int *)(iVar2 + 0x5e);
  if (iVar2 != 0 || plVar1 != (long *)0x0) {
    FUN_1608_dd6e((long *)CONCAT22(iVar2,plVar1));
    *(undefined4 *)((int)*param_1 + 0x5c) = 0;
    *(undefined4 *)((int)*param_1 + 0x48) = 0xffffffff;
    *(undefined4 *)((int)*param_1 + 0x4c) = 0xffffffff;
  }
  return;
}


