
/* ==== FUN_10009a5c @ 10009a5c ==== 
 * signature: undefined4 __stdcall FUN_10009a5c(void)
 * body: 10009a5c-10009a97
 */

undefined4 FUN_10009a5c(void)

{
  int iVar1;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -0x18) = 1;
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x88) + 4))();
  if (iVar1 == -0x7ffbffff) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0x800407d8;
  }
  else if (iVar1 != -0x7ffbfffe) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    return 0x100099fa;
  }
  return 0x100099fa;
}


