
/* ==== FUN_1000b3f0 @ 1000b3f0 ==== 
 * signature: undefined FUN_1000b3f0(void)
 * body: 1000b3f0-1000b41f
 */

undefined4 FUN_1000b3f0(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x24) + 4))();
  if (iVar1 == -0x7ffbffff) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0x800407d8;
  }
  else if (iVar1 != -0x7ffbfffe) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0x800407d2;
    return 0x1000b399;
  }
  return 0x1000b399;
}


