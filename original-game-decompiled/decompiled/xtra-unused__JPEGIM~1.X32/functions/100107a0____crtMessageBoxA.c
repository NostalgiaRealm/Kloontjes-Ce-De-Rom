
/* ==== ___crtMessageBoxA @ 100107a0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100107a0-10010831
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
  if (DAT_1001557c != (FARPROC)0x0) {
LAB_100107ef:
    if (DAT_10015580 != (FARPROC)0x0) {
      iVar1 = (*DAT_10015580)();
    }
    if ((iVar1 != 0) && (DAT_10015584 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10015584)(iVar1);
    }
    iVar1 = (*DAT_1001557c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001557c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001557c != (FARPROC)0x0) {
      DAT_10015580 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10015584 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100107ef;
    }
  }
  return 0;
}


