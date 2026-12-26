
/* ==== CException::CException @ 1000abbe ==== 
 * signature: undefined __thiscall CException(CException * this)
 * body: 1000abbe-1000ac02
 * note: Library Function - Single Match  public: __thiscall CException::CException(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CException::CException(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CException::CException(CException *this)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014a5c;
  *extraout_ECX = &PTR_FUN_10014a3c;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[1] = 1;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}


