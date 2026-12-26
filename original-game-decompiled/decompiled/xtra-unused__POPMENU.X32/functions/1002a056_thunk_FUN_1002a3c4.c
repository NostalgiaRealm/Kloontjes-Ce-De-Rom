
/* ==== thunk_FUN_1002a3c4 @ 1002a056 ==== 
 * signature: undefined __stdcall thunk_FUN_1002a3c4(void)
 * body: 1002a056-1002a05a
 * thunk to: FUN_1002a3c4
 */

void thunk_FUN_1002a3c4(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
    *(undefined4 *)(unaff_EBP + -0x16c) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(undefined4 *)(unaff_EBP + -0x170) = *(undefined4 *)(unaff_EBP + -0x16c);
    FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x170));
  }
  FUN_1002a41b();
  return;
}


