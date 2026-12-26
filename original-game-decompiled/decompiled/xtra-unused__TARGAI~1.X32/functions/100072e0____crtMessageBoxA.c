
/* ==== ___crtMessageBoxA @ 100072e0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100072e0-10007371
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
  if (DAT_10009554 != (FARPROC)0x0) {
LAB_1000732f:
    if (DAT_10009558 != (FARPROC)0x0) {
      iVar1 = (*DAT_10009558)();
    }
    if ((iVar1 != 0) && (DAT_1000955c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000955c)(iVar1);
    }
    iVar1 = (*DAT_10009554)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10009554 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10009554 != (FARPROC)0x0) {
      DAT_10009558 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000955c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000732f;
    }
  }
  return 0;
}


