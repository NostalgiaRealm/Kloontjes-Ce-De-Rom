
/* ==== ___crtMessageBoxA @ 100305d0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100305d0-10030661
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_100370fc != (FARPROC)0x0) {
LAB_1003061f:
    if (DAT_10037100 != (FARPROC)0x0) {
      iVar1 = (*DAT_10037100)();
    }
    if ((iVar1 != 0) && (DAT_10037104 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10037104)(iVar1);
    }
    iVar1 = (*DAT_100370fc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100370fc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100370fc != (FARPROC)0x0) {
      DAT_10037100 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10037104 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1003061f;
    }
  }
  return 0;
}


