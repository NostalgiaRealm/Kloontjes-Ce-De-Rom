
/* ==== FUN_100118c7 @ 100118c7 ==== 
 * signature: undefined FUN_100118c7(void)
 * body: 100118c7-100118d1
 */

void FUN_100118c7(void)

{
  CMapPtrToPtr *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined ***)this = &PTR_FUN_1001575c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(CMapPtrToPtr **)(unaff_EBP + -0x10) = this;
  CMapPtrToPtr::RemoveAll(this);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000a817();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


