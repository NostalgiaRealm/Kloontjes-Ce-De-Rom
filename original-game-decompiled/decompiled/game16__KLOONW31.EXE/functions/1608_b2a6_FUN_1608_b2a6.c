
/* ==== FUN_1608_b2a6 @ 1608:b2a6 ==== 
 * signature: undefined4 __stdcall16far FUN_1608_b2a6(undefined4 param_1)
 * body: 1608:b2a6-1608:b2d6;1608:b2d8-1608:b2df
 */

undefined4 __stdcall16far FUN_1608_b2a6(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  long *plVar3;
  
  plVar3 = (long *)FUN_1608_b0fa(param_1);
  if ((plVar3 != (long *)0x0) && (*plVar3 != 0)) {
    uVar2 = (undefined2)((ulong)*plVar3 >> 0x10);
    iVar1 = (int)*plVar3;
    return CONCAT22(*(undefined2 *)(iVar1 + 0x2e),*(undefined2 *)(iVar1 + 0x2c));
  }
  return 0;
}


