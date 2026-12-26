
/* ==== FUN_1000dd8e @ 1000dd8e ==== 
 * signature: undefined4 __stdcall FUN_1000dd8e(void)
 * body: 1000dd8e-1000ddd3
 */

undefined4 FUN_1000dd8e(void)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *extraout_ECX = &PTR_FUN_1001f9d4;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  FUN_1000ddde();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_10017017(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


