
/* ==== FUN_1000ebf2 @ 1000ebf2 ==== 
 * signature: undefined __stdcall FUN_1000ebf2(void)
 * body: 1000ebf2-1000ec10
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000ebf2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000ebfa;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


