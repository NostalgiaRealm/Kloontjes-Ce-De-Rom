
/* ==== FUN_11d0_01b8 @ 11d0:01b8 ==== 
 * signature: undefined __stdcall16far FUN_11d0_01b8(undefined4 * param_1, undefined2 param_2)
 * body: 11d0:01b8-11d0:01d2
 */

void __stdcall16far FUN_11d0_01b8(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  *(long *)(iVar1 + 8) = (long)*(int *)(iVar1 + 0x10);
  return;
}


