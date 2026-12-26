
/* ==== FUN_1001a10f @ 1001a10f ==== 
 * signature: undefined FUN_1001a10f(void)
 * body: 1001a10f-1001a12d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1001a10f(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x1001a117;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


