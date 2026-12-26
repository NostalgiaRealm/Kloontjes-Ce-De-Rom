
/* ==== ___crtMessageBoxA @ 1001d9d0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1001d9d0-1001da61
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
  if (DAT_1002bb14 != (FARPROC)0x0) {
LAB_1001da1f:
    if (DAT_1002bb18 != (FARPROC)0x0) {
      iVar1 = (*DAT_1002bb18)();
    }
    if ((iVar1 != 0) && (DAT_1002bb1c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1002bb1c)(iVar1);
    }
    iVar1 = (*DAT_1002bb14)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1002bb14 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1002bb14 != (FARPROC)0x0) {
      DAT_1002bb18 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1002bb1c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1001da1f;
    }
  }
  return 0;
}


