
/* ==== FUN_1000b9d5 @ 1000b9d5 ==== 
 * signature: undefined __stdcall FUN_1000b9d5(int param_1)
 * body: 1000b9d5-1000ba19
 */

void FUN_1000b9d5(int param_1)

{
  _AFX_THREAD_STATE *p_Var1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  p_Var1 = AfxGetThreadState();
  if (*(int *)(p_Var1 + 0x14) != param_1) {
    if (*(int *)(p_Var1 + 0x30) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExA(5,FUN_1000b8bf,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(p_Var1 + 0x30) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
        FUN_1000a53e();
      }
    }
    *(int *)(p_Var1 + 0x14) = param_1;
  }
  return;
}


