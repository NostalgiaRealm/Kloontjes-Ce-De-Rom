
/* ==== AfxLockGlobals @ 1001d777 ==== 
 * signature: void __stdcall AfxLockGlobals(int param_1)
 * body: 1001d777-1001d7e2
 * note: Library Function - Single Match  void __stdcall AfxLockGlobals(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxLockGlobals(int)
   
   Library: Visual Studio 1998 Release */

void AfxLockGlobals(int param_1)

{
  int *piVar1;
  
  if (DAT_10026bd0 == 0) {
    AfxCriticalInit();
  }
  if (DAT_10026d28 == 0) {
    piVar1 = &DAT_10026d48 + param_1;
    if (*piVar1 == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_10026d30);
      if (*piVar1 == 0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_10026bd8 + param_1 * 0x18));
        *piVar1 = *piVar1 + 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_10026d30);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_10026bd8 + param_1 * 0x18));
  }
  return;
}


