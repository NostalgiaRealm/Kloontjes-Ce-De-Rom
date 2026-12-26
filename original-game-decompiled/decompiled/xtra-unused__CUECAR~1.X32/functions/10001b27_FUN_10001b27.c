
/* ==== FUN_10001b27 @ 10001b27 ==== 
 * signature: undefined4 * __stdcall FUN_10001b27(void)
 * body: 10001b27-10001b8f
 */

undefined4 * FUN_10001b27(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014a5c;
  extraout_ECX[1] = 0;
  extraout_ECX[2] = 0;
  *extraout_ECX = &PTR_FUN_10014050;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[5] = 0;
  extraout_ECX[7] = 0;
  extraout_ECX[8] = 0;
  extraout_ECX[9] = 0;
  *extraout_ECX = &PTR_FUN_10014030;
  FUN_10001cc4((int)extraout_ECX);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


