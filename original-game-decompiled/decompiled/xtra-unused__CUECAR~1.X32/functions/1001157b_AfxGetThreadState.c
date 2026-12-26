
/* ==== AfxGetThreadState @ 1001157b ==== 
 * signature: _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
 * body: 1001157b-1001158a
 * note: Library Function - Single Match  class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class _AFX_THREAD_STATE * __stdcall AfxGetThreadState(void)
   
   Library: Visual Studio 1998 Release */

_AFX_THREAD_STATE * AfxGetThreadState(void)

{
  _AFX_THREAD_STATE *p_Var1;
  
  p_Var1 = (_AFX_THREAD_STATE *)
           FUN_10012b80(&DAT_1001b3b8,CThreadLocal<_AFX_THREAD_STATE>::CreateObject);
  return p_Var1;
}


