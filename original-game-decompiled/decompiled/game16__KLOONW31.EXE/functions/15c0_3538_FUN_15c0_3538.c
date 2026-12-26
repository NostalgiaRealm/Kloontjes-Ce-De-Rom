
/* ==== FUN_15c0_3538 @ 15c0:3538 ==== 
 * signature: undefined __stdcall16far FUN_15c0_3538(undefined4 param_1)
 * body: 15c0:3538-15c0:3578
 */

void __stdcall16far FUN_15c0_3538(undefined4 param_1)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)*(int *)((int)param_1 + 4);
  iVar2 = *(int *)((int)param_1 + 6);
  if (iVar2 != 0 || plVar1 != (long *)0x0) {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(iVar2,plVar1));
    FUN_1168_0876((int)*plVar1,(int)((ulong)*plVar1 >> 0x10));
    FUN_1058_0774((long *)CONCAT22(iVar2,plVar1));
  }
  return;
}


