
/* ==== FUN_10007a87 @ 10007a87 ==== 
 * signature: undefined FUN_10007a87(void)
 * body: 10007a87-10007aac
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007a87(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10007a9d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


