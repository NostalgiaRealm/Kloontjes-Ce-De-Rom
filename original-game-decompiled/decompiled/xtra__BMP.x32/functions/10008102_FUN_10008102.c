
/* ==== FUN_10008102 @ 10008102 ==== 
 * signature: undefined __stdcall FUN_10008102(void)
 * body: 10008102-10008120
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10008102(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000810a;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


