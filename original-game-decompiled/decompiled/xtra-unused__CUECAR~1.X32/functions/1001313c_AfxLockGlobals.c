
/* ==== AfxLockGlobals @ 1001313c ==== 
 * signature: void __stdcall AfxLockGlobals(int param_1)
 * body: 1001313c-100131a7
 * note: Library Function - Single Match  void __stdcall AfxLockGlobals(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxLockGlobals(int)
   
   Library: Visual Studio 1998 Release */

void AfxLockGlobals(int param_1)

{
  int *piVar1;
  
  if (DAT_1001cee0 == 0) {
    AfxCriticalInit();
  }
  if (DAT_1001d038 == 0) {
    piVar1 = &DAT_1001d058 + param_1;
    if (*piVar1 == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001d040);
      if (*piVar1 == 0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_1001cee8 + param_1 * 0x18));
        *piVar1 = *piVar1 + 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001d040);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_1001cee8 + param_1 * 0x18));
  }
  return;
}


