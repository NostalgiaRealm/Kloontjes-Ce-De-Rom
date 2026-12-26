
/* ==== FUN_1000128f @ 1000128f ==== 
 * signature: undefined __stdcall FUN_1000128f(void)
 * body: 1000128f-100012c9
 */

void FUN_1000128f(void)

{
  CImageList *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)this = &PTR_FUN_10014ca4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CImageList **)(unaff_EBP + -0x10) = this;
  CImageList::DeleteImageList(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100012d4();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


