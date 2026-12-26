
/* ==== ___crtMessageBoxA @ 1000b5b0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1000b5b0-1000b641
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
  if (DAT_10014900 != (FARPROC)0x0) {
LAB_1000b5ff:
    if (DAT_10014904 != (FARPROC)0x0) {
      iVar1 = (*DAT_10014904)();
    }
    if ((iVar1 != 0) && (DAT_10014908 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10014908)(iVar1);
    }
    iVar1 = (*DAT_10014900)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10014900 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10014900 != (FARPROC)0x0) {
      DAT_10014904 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10014908 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000b5ff;
    }
  }
  return 0;
}


