
/* ==== thunk_FUN_0049577f @ 0048a0da ==== 
 * signature: int __stdcall thunk_FUN_0049577f(void)
 * body: 0048a0da-0048a0de
 * thunk to: FUN_0049577f
 */

int thunk_FUN_0049577f(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x148 + *DAT_0052a134);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00426cd1(iVar1);
  }
  return iVar1;
}


