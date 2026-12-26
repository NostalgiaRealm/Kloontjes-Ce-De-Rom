
/* ==== FUN_1000d01c @ 1000d01c ==== 
 * signature: undefined FUN_1000d01c(void)
 * body: 1000d01c-1000d02c
 */

code * FUN_1000d01c(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 4))();
  *(undefined4 *)(unaff_EBP + -0x18) = uVar1;
  return FUN_1000d02d;
}


