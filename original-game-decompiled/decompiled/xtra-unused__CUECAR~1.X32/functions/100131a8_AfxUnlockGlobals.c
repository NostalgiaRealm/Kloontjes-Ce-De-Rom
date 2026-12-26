
/* ==== AfxUnlockGlobals @ 100131a8 ==== 
 * signature: void __stdcall AfxUnlockGlobals(int param_1)
 * body: 100131a8-100131c6
 * note: Library Function - Single Match  void __stdcall AfxUnlockGlobals(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxUnlockGlobals(int)
   
   Library: Visual Studio 1998 Release */

void AfxUnlockGlobals(int param_1)

{
  if (DAT_1001d038 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1001cee8 + param_1 * 0x18));
  }
  return;
}


