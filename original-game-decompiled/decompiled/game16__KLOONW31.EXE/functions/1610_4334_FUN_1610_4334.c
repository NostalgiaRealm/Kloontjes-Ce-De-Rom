
/* ==== FUN_1610_4334 @ 1610:4334 ==== 
 * signature: undefined __stdcall16far FUN_1610_4334(undefined2 param_1, undefined2 param_2, ulong param_3)
 * body: 1610:4334-1610:437d
 */

void __stdcall16far FUN_1610_4334(undefined2 param_1,undefined2 param_2,ulong param_3)

{
  int iVar1;
  int in_DX;
  
  if (((param_3 & 0x8000) != 0) && ((param_3 & 0x80000000) != 0)) {
    return;
  }
  iVar1 = FUN_1010_0052(param_3);
  if ((in_DX != 0 || iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x0e')) {
    return;
  }
  return;
}


