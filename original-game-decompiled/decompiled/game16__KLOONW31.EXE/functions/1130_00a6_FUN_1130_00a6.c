
/* ==== FUN_1130_00a6 @ 1130:00a6 ==== 
 * signature: undefined __stdcall16far FUN_1130_00a6(long * param_1, undefined2 param_2)
 * body: 1130:00a6-1130:00e4
 */

void __stdcall16far FUN_1130_00a6(long *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  param_1[1] = 0;
  *param_1 = (long)DAT_1628_00f4;
  if (DAT_1628_00f4 != (long *)0x0) {
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    *(undefined2 *)(iVar1 + 4) = param_1;
    *(undefined2 *)(iVar1 + 6) = param_2;
  }
  DAT_1628_00f4 = (long *)CONCAT22(param_2,param_1);
  return;
}


