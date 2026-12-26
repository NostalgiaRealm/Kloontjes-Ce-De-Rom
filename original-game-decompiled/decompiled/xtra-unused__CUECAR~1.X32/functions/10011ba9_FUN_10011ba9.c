
/* ==== FUN_10011ba9 @ 10011ba9 ==== 
 * signature: undefined4 __stdcall FUN_10011ba9(void)
 * body: 10011ba9-10011be5
 */

undefined4 FUN_10011ba9(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10011bf0();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


