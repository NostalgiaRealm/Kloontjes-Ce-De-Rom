
/* ==== FUN_1001f739 @ 1001f739 ==== 
 * signature: undefined __stdcall FUN_1001f739(void)
 * body: 1001f739-1001f784
 */

void FUN_1001f739(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x10);
    *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x1c);
    FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x24));
  }
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x14);
    *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x20);
    FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x28));
  }
  FUN_1001f78f();
  return;
}


