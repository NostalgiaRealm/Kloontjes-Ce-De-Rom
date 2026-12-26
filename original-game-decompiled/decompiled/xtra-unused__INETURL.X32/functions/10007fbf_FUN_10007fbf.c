
/* ==== FUN_10007fbf @ 10007fbf ==== 
 * signature: undefined __stdcall FUN_10007fbf(void)
 * body: 10007fbf-10007fdd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007fbf(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10007fc7;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


