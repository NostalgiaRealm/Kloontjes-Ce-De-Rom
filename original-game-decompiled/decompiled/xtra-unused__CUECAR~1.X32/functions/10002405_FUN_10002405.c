
/* ==== FUN_10002405 @ 10002405 ==== 
 * signature: undefined4 __stdcall FUN_10002405(void)
 * body: 10002405-10002449
 */

undefined4 FUN_10002405(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x68) = *(undefined4 *)(unaff_EBP + -0x60);
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    (**(code **)(**(int **)(unaff_EBP + 8) + 0x18))
              (*(undefined4 *)(unaff_EBP + 8),DAT_100191ec,*(undefined4 *)(unaff_EBP + -0x20));
  }
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))(*(undefined4 *)(unaff_EBP + -0x18));
  }
  FUN_1000ad6b();
  __CxxThrowException_8(0,0);
  return 0x100023dc;
}


