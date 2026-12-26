
/* ==== CString::Release @ 10017076 ==== 
 * signature: void __thiscall Release(CString * this)
 * body: 10017076-100170ae
 * note: Library Function - Single Match  protected: void __thiscall CString::Release(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::Release(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Release(CString *this)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if (*(int *)this - (int)PTR_DAT_10024928 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_10017017((LPVOID)(*(int *)this + -0xc));
    }
    ppuVar2 = FUN_10017024();
    *(undefined **)this = *ppuVar2;
  }
  return;
}


