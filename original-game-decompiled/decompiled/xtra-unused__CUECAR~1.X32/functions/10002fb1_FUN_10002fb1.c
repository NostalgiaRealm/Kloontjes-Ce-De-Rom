
/* ==== FUN_10002fb1 @ 10002fb1 ==== 
 * signature: undefined __stdcall FUN_10002fb1(void)
 * body: 10002fb1-10002fec
 */

void FUN_10002fb1(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014198;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10002fed();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10003002();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


