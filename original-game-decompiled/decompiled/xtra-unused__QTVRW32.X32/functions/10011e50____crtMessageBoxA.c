
/* ==== ___crtMessageBoxA @ 10011e50 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10011e50-10011ee1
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
  if (DAT_1001a72c != (FARPROC)0x0) {
LAB_10011e9f:
    if (DAT_1001a730 != (FARPROC)0x0) {
      iVar1 = (*DAT_1001a730)();
    }
    if ((iVar1 != 0) && (DAT_1001a734 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1001a734)(iVar1);
    }
    iVar1 = (*DAT_1001a72c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001a72c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001a72c != (FARPROC)0x0) {
      DAT_1001a730 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1001a734 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10011e9f;
    }
  }
  return 0;
}


