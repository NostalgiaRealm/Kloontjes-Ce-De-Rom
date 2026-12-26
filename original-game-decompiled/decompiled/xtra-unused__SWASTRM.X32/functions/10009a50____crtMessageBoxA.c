
/* ==== ___crtMessageBoxA @ 10009a50 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10009a50-10009ae1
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
  if (DAT_100101a4 != (FARPROC)0x0) {
LAB_10009a9f:
    if (DAT_100101a8 != (FARPROC)0x0) {
      iVar1 = (*DAT_100101a8)();
    }
    if ((iVar1 != 0) && (DAT_100101ac != (FARPROC)0x0)) {
      iVar1 = (*DAT_100101ac)(iVar1);
    }
    iVar1 = (*DAT_100101a4)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100101a4 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100101a4 != (FARPROC)0x0) {
      DAT_100101a8 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_100101ac = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10009a9f;
    }
  }
  return 0;
}


