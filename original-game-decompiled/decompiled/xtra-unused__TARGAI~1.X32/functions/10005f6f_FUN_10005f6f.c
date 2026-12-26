
/* ==== FUN_10005f6f @ 10005f6f ==== 
 * signature: undefined __stdcall FUN_10005f6f(void)
 * body: 10005f6f-10005f8d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005f6f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005f77;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


