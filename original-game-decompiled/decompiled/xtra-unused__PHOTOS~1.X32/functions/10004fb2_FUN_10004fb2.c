
/* ==== FUN_10004fb2 @ 10004fb2 ==== 
 * signature: undefined __stdcall FUN_10004fb2(void)
 * body: 10004fb2-10004fd0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10004fb2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10004fba;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


