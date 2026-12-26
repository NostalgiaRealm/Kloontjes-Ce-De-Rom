
/* ==== thunk_FUN_1001c9cd @ 1001c8c1 ==== 
 * signature: undefined __stdcall thunk_FUN_1001c9cd(void)
 * body: 1001c8c1-1001c8c5
 * thunk to: FUN_1001c9cd
 */

void thunk_FUN_1001c9cd(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0xc) + 8))(*(undefined4 *)(unaff_EBP + -0xc));
  }
  if ((*(int *)(unaff_EBP + -4) != 0) && (*(int *)(unaff_EBP + -0x10) != 0)) {
    (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))(*(undefined4 *)(unaff_EBP + -0x10));
  }
  FUN_1001ca33();
  return;
}


