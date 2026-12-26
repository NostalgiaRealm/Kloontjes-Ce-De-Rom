
/* ==== FUN_10005ebf @ 10005ebf ==== 
 * signature: undefined __stdcall FUN_10005ebf(void)
 * body: 10005ebf-10005edd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10005ebf(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x10005ec7;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


