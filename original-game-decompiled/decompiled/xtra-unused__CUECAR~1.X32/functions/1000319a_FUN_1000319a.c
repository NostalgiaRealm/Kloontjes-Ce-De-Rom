
/* ==== FUN_1000319a @ 1000319a ==== 
 * signature: CWnd * __stdcall FUN_1000319a(void)
 * body: 1000319a-1000321c
 */

CWnd * FUN_1000319a(void)

{
  CWnd *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CWnd **)(unaff_EBP + -0x10) = this;
  CWnd::CWnd(this);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this = &PTR_FUN_1001566c;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_10001b27();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10001b27();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10001b27();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  FUN_10001b27();
  *(undefined1 *)(unaff_EBP + -4) = 5;
  *(undefined ***)this = &PTR_FUN_10014260;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


