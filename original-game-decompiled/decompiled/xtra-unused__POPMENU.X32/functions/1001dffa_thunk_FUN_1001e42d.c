
/* ==== thunk_FUN_1001e42d @ 1001dffa ==== 
 * signature: undefined __stdcall thunk_FUN_1001e42d(void)
 * body: 1001dffa-1001dffe
 * thunk to: FUN_1001e42d
 */

void thunk_FUN_1001e42d(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x110) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x110) + 8))(*(undefined4 *)(unaff_EBP + -0x110));
  }
  if (*(int *)(unaff_EBP + -0x154) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x154) + 8))(*(undefined4 *)(unaff_EBP + -0x154));
  }
  FUN_1001e4ad();
  return;
}


