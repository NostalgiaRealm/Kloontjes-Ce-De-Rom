
/* ==== FUN_10002804 @ 10002804 ==== 
 * signature: undefined __stdcall FUN_10002804(void)
 * body: 10002804-100028bd
 */

void FUN_10002804(void)

{
  uint *puVar1;
  CException *this;
  undefined4 uVar2;
  long lVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc8;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x38));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  puVar1 = FUN_10001000(0,0xca);
  *(uint **)(unaff_EBP + -0x14) = puVar1;
  if (puVar1 == (uint *)0x0) {
    this = (CException *)FUN_1000adb8(8);
    *(CException **)(unaff_EBP + -0x20) = this;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    uVar2 = 0;
    if (this != (CException *)0x0) {
      uVar2 = CException::CException(this);
    }
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined4 *)(unaff_EBP + -0x24) = uVar2;
    __CxxThrowException_8(unaff_EBP + -0x24,&DAT_100173a0);
  }
  lVar3 = _atol(*(char **)(unaff_EBP + -0x14));
  *(long *)(unaff_EBP + -0x18) = lVar3;
  FUN_1000adf8(*(LPVOID *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  FUN_100028fe();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100028f6();
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


