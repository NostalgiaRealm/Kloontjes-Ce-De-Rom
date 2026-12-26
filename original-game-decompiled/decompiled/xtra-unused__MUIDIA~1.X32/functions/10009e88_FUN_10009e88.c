
/* ==== FUN_10009e88 @ 10009e88 ==== 
 * signature: undefined4 __stdcall FUN_10009e88(void)
 * body: 10009e88-10009eb7
 */

undefined4 FUN_10009e88(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x28) + 4))();
  if (iVar1 == -0x7ffbffff) {
    *(undefined4 *)(unaff_EBP + -0x18) = 0x800407d8;
  }
  else if (iVar1 != -0x7ffbfffe) {
    *(undefined4 *)(unaff_EBP + -0x18) = 0x800407d2;
    return 0x10009e3f;
  }
  return 0x10009e3f;
}


