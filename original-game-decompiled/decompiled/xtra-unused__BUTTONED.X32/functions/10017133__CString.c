
/* ==== CString::~CString @ 10017133 ==== 
 * signature: void __thiscall ~CString(CString * this)
 * body: 10017133-10017162
 * note: Library Function - Single Match  public: __thiscall CString::~CString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CString::~CString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::~CString(CString *this)

{
  LONG LVar1;
  
  if (*(int *)this - (int)PTR_DAT_10024928 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_10017017((LPVOID)(*(int *)this + -0xc));
    }
  }
  return;
}


