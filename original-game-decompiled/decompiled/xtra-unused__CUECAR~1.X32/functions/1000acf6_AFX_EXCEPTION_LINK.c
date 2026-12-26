
/* ==== AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK @ 1000acf6 ==== 
 * signature: undefined __thiscall AFX_EXCEPTION_LINK(AFX_EXCEPTION_LINK * this)
 * body: 1000acf6-1000ad30
 * note: Library Function - Single Match  public: __thiscall AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(void)
   
   Library: Visual Studio 1998 Release */

AFX_EXCEPTION_LINK * __thiscall AFX_EXCEPTION_LINK::AFX_EXCEPTION_LINK(AFX_EXCEPTION_LINK *this)

{
  DWORD dwErrCode;
  int iVar1;
  
  *(undefined4 *)(this + 4) = 0;
  dwErrCode = GetLastError();
  iVar1 = FUN_10012b80(&DAT_1001b3b8,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  SetLastError(dwErrCode);
  *(undefined4 *)this = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x10) = this;
  return this;
}


