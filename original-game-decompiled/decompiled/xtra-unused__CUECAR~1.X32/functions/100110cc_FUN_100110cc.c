
/* ==== FUN_100110cc @ 100110cc ==== 
 * signature: undefined __stdcall FUN_100110cc(void)
 * body: 100110cc-10011106
 */

void FUN_100110cc(void)

{
  CWnd *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)extraout_ECX = &PTR_FUN_100155ac;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CWnd **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_1000bd83(extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011111();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


