
/* ==== ___crtMessageBoxA @ 10007aa0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10007aa0-10007b31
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
  if (DAT_1000f2bc != (FARPROC)0x0) {
LAB_10007aef:
    if (DAT_1000f2c0 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000f2c0)();
    }
    if ((iVar1 != 0) && (DAT_1000f2c4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000f2c4)(iVar1);
    }
    iVar1 = (*DAT_1000f2bc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000f2bc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000f2bc != (FARPROC)0x0) {
      DAT_1000f2c0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000f2c4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10007aef;
    }
  }
  return 0;
}


