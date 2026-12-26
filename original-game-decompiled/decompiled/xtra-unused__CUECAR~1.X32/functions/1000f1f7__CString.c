
/* ==== CString::~CString @ 1000f1f7 ==== 
 * signature: void __thiscall ~CString(CString * this)
 * body: 1000f1f7-1000f226
 * note: Library Function - Single Match  public: __thiscall CString::~CString(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CString::~CString(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CString::~CString(CString *this)

{
  LONG LVar1;
  
  if (*(int *)this - (int)PTR_DAT_100198d0 != 0xc) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)this + -0xc));
    if (LVar1 < 1) {
      FUN_1000adf8((LPVOID)(*(int *)this + -0xc));
    }
  }
  return;
}


