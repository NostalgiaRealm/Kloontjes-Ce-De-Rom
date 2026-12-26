
/* ==== ___crtMessageBoxA @ 100276f0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100276f0-10027781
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
  if (DAT_10032054 != (FARPROC)0x0) {
LAB_1002773f:
    if (DAT_10032058 != (FARPROC)0x0) {
      iVar1 = (*DAT_10032058)();
    }
    if ((iVar1 != 0) && (DAT_1003205c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1003205c)(iVar1);
    }
    iVar1 = (*DAT_10032054)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10032054 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10032054 != (FARPROC)0x0) {
      DAT_10032058 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1003205c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1002773f;
    }
  }
  return 0;
}


