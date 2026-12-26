
/* ==== FUN_1000e229 @ 1000e229 ==== 
 * signature: undefined4 __stdcall FUN_1000e229(void)
 * body: 1000e229-1000e27a
 */

undefined4 FUN_1000e229(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000ecf8();
  *(undefined ***)this = &PTR_FUN_100201ec;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000e285();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_10017017(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


