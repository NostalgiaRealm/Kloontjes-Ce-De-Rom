
/* ==== FUN_1000d5a8 @ 1000d5a8 ==== 
 * signature: undefined __stdcall FUN_1000d5a8(void)
 * body: 1000d5a8-1000d5c6
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000d5a8(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000d5b0;
  FUN_1000eac3();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


