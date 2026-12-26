
/* ==== FUN_1001176c @ 1001176c ==== 
 * signature: undefined4 * __stdcall FUN_1001176c(void)
 * body: 1001176c-100117b4
 */

undefined4 * FUN_1001176c(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014ae4;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  *extraout_ECX = &PTR_FUN_10014af4;
  extraout_ECX[4] = 0x18;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


