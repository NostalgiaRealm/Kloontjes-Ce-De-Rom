
/* ==== FUN_10008032 @ 10008032 ==== 
 * signature: undefined __stdcall FUN_10008032(void)
 * body: 10008032-10008050
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10008032(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000803a;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


