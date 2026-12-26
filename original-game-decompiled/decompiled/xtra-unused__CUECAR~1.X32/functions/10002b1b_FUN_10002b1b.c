
/* ==== FUN_10002b1b @ 10002b1b ==== 
 * signature: undefined4 __stdcall FUN_10002b1b(void)
 * body: 10002b1b-10002b66
 */

undefined4 FUN_10002b1b(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x74) = *(undefined4 *)(unaff_EBP + -0x60);
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x20));
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x1c));
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x18));
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
  }
  FUN_1000ad6b();
  __CxxThrowException_8(0,0);
  return 0x10002aec;
}


