
/* ==== FUN_100164d2 @ 100164d2 ==== 
 * signature: undefined __stdcall FUN_100164d2(void)
 * body: 100164d2-100164f0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_100164d2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x100164da;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


