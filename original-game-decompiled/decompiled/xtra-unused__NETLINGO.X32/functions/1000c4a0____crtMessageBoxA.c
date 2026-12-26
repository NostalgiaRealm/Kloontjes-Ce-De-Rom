
/* ==== ___crtMessageBoxA @ 1000c4a0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1000c4a0-1000c531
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
  if (DAT_100171f0 != (FARPROC)0x0) {
LAB_1000c4ef:
    if (DAT_100171f4 != (FARPROC)0x0) {
      iVar1 = (*DAT_100171f4)();
    }
    if ((iVar1 != 0) && (DAT_100171f8 != (FARPROC)0x0)) {
      iVar1 = (*DAT_100171f8)(iVar1);
    }
    iVar1 = (*DAT_100171f0)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100171f0 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100171f0 != (FARPROC)0x0) {
      DAT_100171f4 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_100171f8 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000c4ef;
    }
  }
  return 0;
}


