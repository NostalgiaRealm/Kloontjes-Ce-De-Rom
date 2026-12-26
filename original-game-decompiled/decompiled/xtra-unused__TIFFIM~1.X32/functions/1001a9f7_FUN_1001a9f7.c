
/* ==== FUN_1001a9f7 @ 1001a9f7 ==== 
 * signature: undefined __stdcall FUN_1001a9f7(void)
 * body: 1001a9f7-1001aa1c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1001a9f7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1001aa0d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


