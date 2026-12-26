
/* ==== CException::CException @ 10016aed ==== 
 * signature: undefined __thiscall CException(CException * this)
 * body: 10016aed-10016b31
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
  
  FUN_1000ecf8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_1001f91c;
  *extraout_ECX = &PTR_FUN_1001f994;
  uVar1 = *(undefined4 *)(unaff_EBP + -0xc);
  extraout_ECX[1] = 1;
  *unaff_FS_OFFSET = uVar1;
  return extraout_ECX;
}


