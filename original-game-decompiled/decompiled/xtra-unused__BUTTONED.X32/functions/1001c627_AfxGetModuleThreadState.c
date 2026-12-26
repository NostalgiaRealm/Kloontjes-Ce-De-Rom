
/* ==== AfxGetModuleThreadState @ 1001c627 ==== 
 * signature: AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
 * body: 1001c627-1001c63c
 * note: Library Function - Single Match  class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class AFX_MODULE_THREAD_STATE * __stdcall AfxGetModuleThreadState(void)
   
   Library: Visual Studio 1998 Release */

AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void)

{
  int iVar1;
  AFX_MODULE_THREAD_STATE *pAVar2;
  
  iVar1 = FUN_1001c5f5();
  pAVar2 = (AFX_MODULE_THREAD_STATE *)
           FUN_1001d1bb((void *)(iVar1 + 0x1038),CThreadLocal<AFX_MODULE_THREAD_STATE>::CreateObject
                       );
  return pAVar2;
}


