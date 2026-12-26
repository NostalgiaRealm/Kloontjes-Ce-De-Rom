
/* ==== FUN_1000a8e4 @ 1000a8e4 ==== 
 * signature: undefined FUN_1000a8e4(void)
 * body: 1000a8e4-1000a913
 */

undefined4 FUN_1000a8e4(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x40) + 4))();
  if (iVar1 == -0x7ffbffff) {
    *(undefined4 *)(unaff_EBP + -0x18) = 0x800407d8;
  }
  else if (iVar1 != -0x7ffbfffe) {
    *(undefined4 *)(unaff_EBP + -0x18) = 0x800407d2;
    return 0x1000a859;
  }
  return 0x1000a859;
}


