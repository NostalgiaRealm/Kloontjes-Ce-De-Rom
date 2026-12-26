
/* ==== FUN_1000312f @ 1000312f ==== 
 * signature: undefined __stdcall FUN_1000312f(void)
 * body: 1000312f-1000314d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000312f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10003137;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


