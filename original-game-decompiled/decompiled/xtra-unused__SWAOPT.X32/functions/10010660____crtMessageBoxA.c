
/* ==== ___crtMessageBoxA @ 10010660 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10010660-100106f1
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
  if (DAT_100197dc != (FARPROC)0x0) {
LAB_100106af:
    if (DAT_100197e0 != (FARPROC)0x0) {
      iVar1 = (*DAT_100197e0)();
    }
    if ((iVar1 != 0) && (DAT_100197e4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_100197e4)(iVar1);
    }
    iVar1 = (*DAT_100197dc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100197dc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100197dc != (FARPROC)0x0) {
      DAT_100197e0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_100197e4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100106af;
    }
  }
  return 0;
}


