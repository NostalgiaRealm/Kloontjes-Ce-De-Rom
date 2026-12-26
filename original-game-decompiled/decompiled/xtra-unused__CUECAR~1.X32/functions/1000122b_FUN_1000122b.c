
/* ==== FUN_1000122b @ 1000122b ==== 
 * signature: undefined4 __stdcall FUN_1000122b(void)
 * body: 1000122b-1000127c
 */

undefined4 FUN_1000122b(void)

{
  undefined4 uVar1;
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)this = &PTR_FUN_10014ca4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10001287();
  if ((*(byte *)(unaff_EBP + 8) & 1) != 0) {
    FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x10));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


