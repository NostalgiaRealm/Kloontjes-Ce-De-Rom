
/* ==== CString::Release @ 1000f13a ==== 
 * signature: void __thiscall Release(CString * this)
 * body: 1000f13a-1000f172
 * note: Library Function - Single Match  protected: void __thiscall CString::Release(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CString::Release(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::Release(CString *this)

{
  LONG LVar1;
  undefined **ppuVar2;
  
  if (*(int *)this - (int)PTR_DAT_100198d0 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_1000adf8((LPVOID)(*(int *)this + -0xc));
    }
    ppuVar2 = FUN_1000f0b2();
    *(undefined **)this = *ppuVar2;
  }
  return;
}


