
/* ==== FUN_15c0_7ede @ 15c0:7ede ==== 
 * signature: undefined __stdcall16far FUN_15c0_7ede(long * param_1, undefined2 param_2)
 * body: 15c0:7ede-15c0:7f31
 */

void __stdcall16far FUN_15c0_7ede(long *param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    FUN_15c0_81ba(param_1,param_2);
  }
  piVar2 = FUN_10c8_05d2(10);
  iVar1 = (int)((ulong)piVar2 >> 0x10);
  *(int **)param_1 = (int *)piVar2;
  *(int *)((int)param_1 + 2) = iVar1;
  if (iVar1 != 0 || (int)*param_1 != 0) {
    *(undefined2 *)(param_1 + 3) = 3;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined2 *)((int)param_1 + 0xe) = 0;
  }
  return;
}


