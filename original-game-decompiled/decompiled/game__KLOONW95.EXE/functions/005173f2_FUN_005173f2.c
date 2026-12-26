
/* ==== FUN_005173f2 @ 005173f2 ==== 
 * signature: undefined FUN_005173f2(void)
 * body: 005173f2-00517410
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_005173f2(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x5173fa;
  terminate();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return;
}


