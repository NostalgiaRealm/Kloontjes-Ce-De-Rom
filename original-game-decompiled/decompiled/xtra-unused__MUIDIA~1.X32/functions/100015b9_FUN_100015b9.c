
/* ==== FUN_100015b9 @ 100015b9 ==== 
 * signature: undefined FUN_100015b9(void)
 * body: 100015b9-100015f1
 */

undefined4 FUN_100015b9(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 4))();
  *(int *)(unaff_EBP + -0x14) = iVar1;
  if ((((iVar1 != 0) && (iVar1 != -0x7ffbf828)) && (iVar1 != -0x7ffbfffe)) &&
     ((*(int *)(unaff_EBP + -0x14) != -0x7ffbf82e && (*(int *)(unaff_EBP + -0x14) != -0x7ffbf811))))
  {
    *(undefined4 *)(unaff_EBP + -0x14) = 0x800407d2;
  }
  return 0x100014fa;
}


