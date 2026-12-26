
/* ==== FUN_1000dde6 @ 1000dde6 ==== 
 * signature: undefined __stdcall FUN_1000dde6(void)
 * body: 1000dde6-1000de14
 */

void FUN_1000dde6(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *extraout_ECX = &PTR_FUN_1001f9d4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_1000de1f();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


