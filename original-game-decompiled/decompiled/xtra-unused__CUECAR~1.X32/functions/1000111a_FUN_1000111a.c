
/* ==== FUN_1000111a @ 1000111a ==== 
 * signature: undefined __stdcall FUN_1000111a(void)
 * body: 1000111a-10001148
 */

void FUN_1000111a(void)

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


