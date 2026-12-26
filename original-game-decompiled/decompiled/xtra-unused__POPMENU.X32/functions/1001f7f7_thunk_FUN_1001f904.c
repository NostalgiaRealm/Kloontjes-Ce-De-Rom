
/* ==== thunk_FUN_1001f904 @ 1001f7f7 ==== 
 * signature: undefined __stdcall thunk_FUN_1001f904(void)
 * body: 1001f7f7-1001f7fb
 * thunk to: FUN_1001f904
 */

void thunk_FUN_1001f904(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x14);
    *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x20);
    FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x24));
  }
  FUN_1001f93d();
  return;
}


