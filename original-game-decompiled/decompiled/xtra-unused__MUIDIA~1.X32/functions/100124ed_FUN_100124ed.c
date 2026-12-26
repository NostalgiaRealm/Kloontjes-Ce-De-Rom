
/* ==== FUN_100124ed @ 100124ed ==== 
 * signature: undefined4 __stdcall FUN_100124ed(void)
 * body: 100124ed-100124fd
 */

undefined4 FUN_100124ed(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x28) + 4))();
  *(undefined4 *)(unaff_EBP + -0x1c) = uVar1;
  return 0x100124de;
}


