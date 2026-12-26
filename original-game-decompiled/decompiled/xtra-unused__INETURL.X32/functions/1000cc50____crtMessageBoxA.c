
/* ==== ___crtMessageBoxA @ 1000cc50 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1000cc50-1000cce1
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
  if (DAT_10011b48 != (FARPROC)0x0) {
LAB_1000cc9f:
    if (DAT_10011b4c != (FARPROC)0x0) {
      iVar1 = (*DAT_10011b4c)();
    }
    if ((iVar1 != 0) && (DAT_10011b50 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10011b50)(iVar1);
    }
    iVar1 = (*DAT_10011b48)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10011b48 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10011b48 != (FARPROC)0x0) {
      DAT_10011b4c = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10011b50 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000cc9f;
    }
  }
  return 0;
}


