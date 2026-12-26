
/* ==== FUN_1608_b26c @ 1608:b26c ==== 
 * signature: undefined4 __stdcall16far FUN_1608_b26c(undefined4 param_1)
 * body: 1608:b26c-1608:b29c;1608:b29e-1608:b2a5
 */

undefined4 __stdcall16far FUN_1608_b26c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  long *plVar3;
  
  plVar3 = (long *)FUN_1608_b0fa(param_1);
  if ((plVar3 != (long *)0x0) && (*plVar3 != 0)) {
    uVar2 = (undefined2)((ulong)*plVar3 >> 0x10);
    iVar1 = (int)*plVar3;
    return CONCAT22(*(undefined2 *)(iVar1 + 0x46),*(undefined2 *)(iVar1 + 0x44));
  }
  return 0;
}


