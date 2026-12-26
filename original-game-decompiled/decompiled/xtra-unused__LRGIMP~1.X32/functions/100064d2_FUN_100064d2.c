
/* ==== FUN_100064d2 @ 100064d2 ==== 
 * signature: undefined __stdcall FUN_100064d2(void)
 * body: 100064d2-100064f0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100064d2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100064da;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


