
/* ==== AfxGetModuleThreadState @ 10011c2a ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 10011c2a-10011c3f
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 1998 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  iVar1 = FUN_10011bf8();
  pAVar2 = (AFX_MODULE_THREAD_STATE *)
           FUN_10012b80((void *)(iVar1 + 0x1038),CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject
                       );
  return pAVar2;
}


