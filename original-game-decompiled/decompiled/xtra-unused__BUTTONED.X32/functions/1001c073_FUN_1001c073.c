
/* ==== FUN_1001c073 @ 1001c073 ==== 
 * signature: undefined4 __stdcall FUN_1001c073(void)
 * body: 1001c073-1001c0c4
 */

undefined4 FUN_1001c073(void)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_1001c0c5();
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_1001c0d3();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1001c0eb();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


