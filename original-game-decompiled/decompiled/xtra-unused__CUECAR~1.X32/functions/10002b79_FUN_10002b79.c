
/* ==== FUN_10002b79 @ 10002b79 ==== 
 * signature: CDialog * __stdcall FUN_10002b79(void)
 * body: 10002b79-10002c01
 */

CDialog * FUN_10002b79(void)

{
  CDialog *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(CDialog **)(unaff_EBP + -0x10) = this;
  CDialog::CDialog(this,(char *)0x12c,*(CWnd **)(unaff_EBP + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_1000319a();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_1000319a();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_1000319a();
  *(undefined1 *)(unaff_EBP + -4) = 3;
  FUN_10002ef4();
  *(undefined1 *)(unaff_EBP + -4) = 4;
  *(undefined4 *)(this + 0x364) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined ***)this = &PTR_FUN_100140c0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


