
/* ==== FUN_1608_f6ee @ 1608:f6ee ==== 
 * signature: int __stdcall16far FUN_1608_f6ee(undefined4 * param_1, undefined2 param_2)
 * body: 1608:f6ee-1608:f72d
 */

int __stdcall16far FUN_1608_f6ee(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  iVar1 = *(int *)(iVar4 + 0x5e);
  iVar3 = iVar1 + -1;
  iVar4 = *(int *)(iVar4 + 0x3c);
  if ((0 < iVar4) &&
     (uVar2 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x3e),
     *(char *)((int)uVar2 + iVar4 + -1) == '\r')) {
    iVar3 = iVar1;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  return iVar3;
}


