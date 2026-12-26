
/* ==== FUN_1001c169 @ 1001c169 ==== 
 * signature: undefined4 * __stdcall FUN_1001c169(void)
 * body: 1001c169-1001c1b1
 */

undefined4 * FUN_1001c169(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_1001f86c;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  *extraout_ECX = &PTR_FUN_1001f944;
  extraout_ECX[4] = 0x18;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


