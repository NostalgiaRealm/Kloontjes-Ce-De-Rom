
/* ==== FUN_10001c01 @ 10001c01 ==== 
 * signature: undefined4 __stdcall FUN_10001c01(void)
 * body: 10001c01-10001c46
 */

undefined4 FUN_10001c01(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014050;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_10001c51();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


