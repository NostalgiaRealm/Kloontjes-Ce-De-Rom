
/* ==== FUN_10002ef4 @ 10002ef4 ==== 
 * signature: CWnd * __stdcall FUN_10002ef4(void)
 * body: 10002ef4-10002f4f
 */

CWnd * FUN_10002ef4(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  CWnd::CWnd(this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  *(undefined ***)this = &PTR_FUN_100155ac;
  FUN_10001b27();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *(undefined4 *)(this + 100) = 0;
  *(undefined ***)this = &PTR_FUN_10014198;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


