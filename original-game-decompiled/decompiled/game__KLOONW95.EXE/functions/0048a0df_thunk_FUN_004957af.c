
/* ==== thunk_FUN_004957af @ 0048a0df ==== 
 * signature: int __stdcall thunk_FUN_004957af(void)
 * body: 0048a0df-0048a0e3
 * thunk to: FUN_004957af
 */

int thunk_FUN_004957af(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x148 + *DAT_0052a134);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00426db4(iVar1);
  }
  return iVar1;
}


