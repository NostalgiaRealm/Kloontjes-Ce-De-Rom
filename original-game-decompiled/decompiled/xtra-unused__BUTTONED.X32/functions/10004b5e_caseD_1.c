
/* ==== switchD_100049e0::caseD_1 @ 10004b5e ==== 
 * signature: undefined __stdcall caseD_1(void)
 * body: 10004b5e-10004ba9;10004bbd-10004bfa
 */

void switchD_100049e0::caseD_1(void)

{
  void *this;
  CException *this_00;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  
  this_00 = (CException *)FUN_10016fd7(0xc);
  *(CException **)(unaff_EBP + -0x10) = this_00;
  *(undefined4 *)(unaff_EBP + -4) = 0x11;
  if (this_00 == (CException *)0x0) {
    this_00 = (CException *)0x0;
  }
  else {
    CException::CException(this_00);
    *(undefined1 *)(unaff_EBP + -4) = 0x12;
    FUN_1001702a((undefined4 *)(this_00 + 8));
    *(undefined1 *)(unaff_EBP + -4) = 0x13;
    *(undefined ***)this_00 = &PTR_FUN_1001f690;
    CString::operator=((CString *)(this_00 + 8),s_RLE_compressed_DIBs_are_not_supp_100243d8);
    *(undefined1 *)(unaff_EBP + -4) = 0x11;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(CException **)(unaff_EBP + -0x14) = this_00;
  __CxxThrowException_8(unaff_EBP + -0x14,&DAT_10021ad8);
  this = *(void **)(unaff_EBX + 0xc);
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_ESI + 0x18);
  FUN_10002a10(this,unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


