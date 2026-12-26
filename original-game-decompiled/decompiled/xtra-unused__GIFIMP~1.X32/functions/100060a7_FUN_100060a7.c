
/* ==== FUN_100060a7 @ 100060a7 ==== 
 * signature: undefined __stdcall FUN_100060a7(void)
 * body: 100060a7-100060cc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100060a7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100060bd;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


