
/* ==== FUN_100027c8 @ 100027c8 ==== 
 * signature: undefined __stdcall FUN_100027c8(void)
 * body: 100027c8-100027f0
 */

void FUN_100027c8(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000b840();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100027fb();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


