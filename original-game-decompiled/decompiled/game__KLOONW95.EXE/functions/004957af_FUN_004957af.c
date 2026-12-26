
/* ==== FUN_004957af @ 004957af ==== 
 * signature: int __stdcall FUN_004957af(void)
 * body: 004957af-004957de
 */

int FUN_004957af(void)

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


