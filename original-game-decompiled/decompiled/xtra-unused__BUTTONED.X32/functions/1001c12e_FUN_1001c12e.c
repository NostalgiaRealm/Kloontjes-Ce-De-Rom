
/* ==== FUN_1001c12e @ 1001c12e ==== 
 * signature: undefined __stdcall FUN_1001c12e(void)
 * body: 1001c12e-1001c156
 */

void FUN_1001c12e(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001c161();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


