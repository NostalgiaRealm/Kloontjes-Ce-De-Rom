
/* ==== AfxUnlockGlobals @ 1001d7e3 ==== 
 * signature: void __stdcall AfxUnlockGlobals(int param_1)
 * body: 1001d7e3-1001d801
 * note: Library Function - Single Match  void __stdcall AfxUnlockGlobals(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxUnlockGlobals(int)
   
   Library: Visual Studio 1998 Release */

void AfxUnlockGlobals(int param_1)

{
  if (DAT_10026d28 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10026bd8 + param_1 * 0x18));
  }
  return;
}


