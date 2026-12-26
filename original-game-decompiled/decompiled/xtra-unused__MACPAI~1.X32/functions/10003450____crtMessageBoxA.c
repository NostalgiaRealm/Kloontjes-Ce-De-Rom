
/* ==== ___crtMessageBoxA @ 10003450 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10003450-100034e1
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
  if (DAT_1000580c != (FARPROC)0x0) {
LAB_1000349f:
    if (DAT_10005810 != (FARPROC)0x0) {
      iVar1 = (*DAT_10005810)();
    }
    if ((iVar1 != 0) && (DAT_10005814 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10005814)(iVar1);
    }
    iVar1 = (*DAT_1000580c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000580c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000580c != (FARPROC)0x0) {
      DAT_10005810 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10005814 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000349f;
    }
  }
  return 0;
}


