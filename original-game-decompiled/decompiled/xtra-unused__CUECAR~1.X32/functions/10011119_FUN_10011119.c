
/* ==== FUN_10011119 @ 10011119 ==== 
 * signature: undefined __stdcall FUN_10011119(void)
 * body: 10011119-10011153
 */

void FUN_10011119(void)

{
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)extraout_ECX = &PTR_FUN_1001566c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CWnd **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_1000bd83(extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001115e();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


