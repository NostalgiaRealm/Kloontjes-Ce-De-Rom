
/* ==== FUN_10011cc7 @ 10011cc7 ==== 
 * signature: undefined FUN_10011cc7(void)
 * body: 10011cc7-10011cd0
 */

void FUN_10011cc7(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014a3c;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10001153();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


