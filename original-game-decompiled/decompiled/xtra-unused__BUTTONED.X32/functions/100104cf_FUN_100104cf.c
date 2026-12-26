
/* ==== FUN_100104cf @ 100104cf ==== 
 * signature: undefined __stdcall FUN_100104cf(void)
 * body: 100104cf-100104ed
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100104cf(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100104d7;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


