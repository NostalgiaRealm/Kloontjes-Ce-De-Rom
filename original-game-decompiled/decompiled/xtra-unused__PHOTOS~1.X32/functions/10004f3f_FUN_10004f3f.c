
/* ==== FUN_10004f3f @ 10004f3f ==== 
 * signature: undefined __stdcall FUN_10004f3f(void)
 * body: 10004f3f-10004f5d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10004f3f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10004f47;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


