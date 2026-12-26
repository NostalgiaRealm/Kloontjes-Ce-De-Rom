
/* ==== FUN_10038ec7 @ 10038ec7 ==== 
 * signature: undefined FUN_10038ec7(void)
 * body: 10038ec7-10038eec
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10038ec7(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10038edd;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


