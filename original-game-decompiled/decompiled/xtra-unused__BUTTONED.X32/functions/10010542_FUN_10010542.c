
/* ==== FUN_10010542 @ 10010542 ==== 
 * signature: undefined __stdcall FUN_10010542(void)
 * body: 10010542-10010560
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10010542(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1001054a;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


