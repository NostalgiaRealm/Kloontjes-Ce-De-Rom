
/* ==== FUN_10005fe2 @ 10005fe2 ==== 
 * signature: undefined __stdcall FUN_10005fe2(void)
 * body: 10005fe2-10006000
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005fe2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005fea;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


