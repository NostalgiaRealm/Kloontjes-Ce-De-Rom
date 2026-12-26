
/* ==== FUN_10003e1e @ 10003e1e ==== 
 * signature: undefined __stdcall FUN_10003e1e(void)
 * body: 10003e1e-10003e4c
 */

void FUN_10003e1e(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a94;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10003e57();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


