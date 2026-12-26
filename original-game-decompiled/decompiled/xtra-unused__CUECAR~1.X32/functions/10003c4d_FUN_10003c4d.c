
/* ==== FUN_10003c4d @ 10003c4d ==== 
 * signature: undefined4 __stdcall FUN_10003c4d(void)
 * body: 10003c4d-10003c81
 */

undefined4 FUN_10003c4d(void)

{
  int *piVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x4c);
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8);
    (**(code **)(*piVar1 + 0x18))(piVar1,DAT_100191ec,*(undefined4 *)(unaff_EBP + -0x18));
  }
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x14));
  return 0x10003c2a;
}


