
/* ==== FUN_100013ec @ 100013ec ==== 
 * signature: undefined4 __stdcall FUN_100013ec(void)
 * body: 100013ec-100014d6;100014df-100014fa
 */

undefined4 FUN_100013ec(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  CException *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc4;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(unaff_EBP + -0x3c));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  iVar2 = (**(code **)**(undefined4 **)(unaff_EBP + 8))
                    (*(undefined4 **)(unaff_EBP + 8),&DAT_10014400,unaff_EBP + -0x18);
  *(int *)(unaff_EBP + -0x1c) = iVar2;
  if (iVar2 == 0) {
    iVar2 = FUN_1000adb8(1000);
    *(int *)(unaff_EBP + -0x14) = iVar2;
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(undefined4 *)(unaff_EBP + -0x18),4,iVar2,1000);
    *(int *)(unaff_EBP + -0x1c) = iVar2;
    if (iVar2 == 0) {
      pcVar3 = _strrchr(*(char **)(unaff_EBP + -0x14),0x5c);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
    }
    else {
      this = (CException *)FUN_1000adb8(0xc);
      *(CException **)(unaff_EBP + -0x20) = this;
      *(undefined1 *)(unaff_EBP + -4) = 2;
      if (this == (CException *)0x0) {
        this = (CException *)0x0;
      }
      else {
        uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
        *(CException **)(unaff_EBP + -0x2c) = this;
        CException::CException(this);
        *(undefined1 *)(unaff_EBP + -4) = 3;
        *(undefined4 *)(this + 8) = uVar1;
        *(undefined ***)this = &PTR_FUN_10014000;
        *(undefined1 *)(unaff_EBP + -4) = 2;
      }
      *(undefined1 *)(unaff_EBP + -4) = 1;
      *(CException **)(unaff_EBP + -0x24) = this;
      __CxxThrowException_8(unaff_EBP + -0x24,&DAT_10016f80);
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000152c();
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))(*(undefined4 *)(unaff_EBP + -0x18));
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


