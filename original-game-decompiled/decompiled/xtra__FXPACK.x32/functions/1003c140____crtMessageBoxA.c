
/* ==== ___crtMessageBoxA @ 1003c140 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1003c140-1003c1d1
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
  if (DAT_10044784 != (FARPROC)0x0) {
LAB_1003c18f:
    if (DAT_10044788 != (FARPROC)0x0) {
      iVar1 = (*DAT_10044788)();
    }
    if ((iVar1 != 0) && (DAT_1004478c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1004478c)(iVar1);
    }
    iVar1 = (*DAT_10044784)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10044784 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10044784 != (FARPROC)0x0) {
      DAT_10044788 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1004478c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1003c18f;
    }
  }
  return 0;
}


