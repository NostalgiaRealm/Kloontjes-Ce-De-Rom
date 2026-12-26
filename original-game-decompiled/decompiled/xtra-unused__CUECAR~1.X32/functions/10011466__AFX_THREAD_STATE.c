
/* ==== _AFX_THREAD_STATE::_AFX_THREAD_STATE @ 10011466 ==== 
 * signature: undefined __thiscall _AFX_THREAD_STATE(_AFX_THREAD_STATE * this)
 * body: 10011466-100114b0
 * note: Library Function - Single Match  public: __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall _AFX_THREAD_STATE::_AFX_THREAD_STATE(_AFX_THREAD_STATE *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_10014ae4;
  extraout_ECX[0x36] = 0xffffffff;
  *extraout_ECX = &PTR__scalar_deleting_destructor__10014adc;
  extraout_ECX[0x41] = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


