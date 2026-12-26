
/* ==== ___crtMessageBoxA @ 1001b6e0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1001b6e0-1001b771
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
  if (DAT_10031994 != (FARPROC)0x0) {
LAB_1001b72f:
    if (DAT_10031998 != (FARPROC)0x0) {
      iVar1 = (*DAT_10031998)();
    }
    if ((iVar1 != 0) && (DAT_1003199c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1003199c)(iVar1);
    }
    iVar1 = (*DAT_10031994)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10031994 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10031994 != (FARPROC)0x0) {
      DAT_10031998 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1003199c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1001b72f;
    }
  }
  return 0;
}


