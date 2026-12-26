
/* ==== FUN_1608_b1b2 @ 1608:b1b2 ==== 
 * signature: undefined2 __stdcall16far FUN_1608_b1b2(undefined4 param_1)
 * body: 1608:b1b2-1608:b1f6
 */

undefined2 __stdcall16far FUN_1608_b1b2(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  long *plVar3;
  
  plVar3 = (long *)FUN_1608_b0fa(param_1);
  if (((plVar3 != (long *)0x0) && (*plVar3 != 0)) &&
     (uVar2 = (undefined2)((ulong)*plVar3 >> 0x10), iVar1 = (int)*plVar3,
     2 < *(long *)(iVar1 + 0x18) - *(long *)(iVar1 + 0x10))) {
    return 1;
  }
  return 0;
}


