
/* ==== FUN_10001c77 @ 10001c77 ==== 
 * signature: undefined __stdcall FUN_10001c77(void)
 * body: 10001c77-10001cb1
 */

void FUN_10001c77(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014030;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10001cc4((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10001cbc();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


