
/* ==== FUN_10007047 @ 10007047 ==== 
 * signature: undefined __stdcall FUN_10007047(void)
 * body: 10007047-1000706c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10007047(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1000705d;
  terminate();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


