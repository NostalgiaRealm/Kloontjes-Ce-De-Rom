
/* ==== FUN_1000af95 @ 1000af95 ==== 
 * signature: undefined FUN_1000af95(void)
 * body: 1000af95-1000afc4
 */

undefined4 FUN_1000af95(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x28) + 4))();
  if (iVar1 == -0x7ffbffff) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0x800407d8;
  }
  else if (iVar1 != -0x7ffbfffe) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0x800407d2;
    return 0x1000af2e;
  }
  return 0x1000af2e;
}


