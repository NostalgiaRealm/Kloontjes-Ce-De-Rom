
/* ==== FUN_100116f6 @ 100116f6 ==== 
 * signature: undefined __stdcall FUN_100116f6(void)
 * body: 100116f6-1001171e
 */

void FUN_100116f6(void)

{
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011729();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


