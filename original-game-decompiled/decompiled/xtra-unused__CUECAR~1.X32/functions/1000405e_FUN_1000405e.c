
/* ==== FUN_1000405e @ 1000405e ==== 
 * signature: undefined4 __stdcall FUN_1000405e(void)
 * body: 1000405e-100040a3
 */

undefined4 FUN_1000405e(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *extraout_ECX = &PTR_FUN_10014cbc;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_100040ae();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


