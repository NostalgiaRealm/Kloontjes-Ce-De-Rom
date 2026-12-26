
/* ==== ___crtMessageBoxA @ 10002f90 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10002f90-10003021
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
  if (DAT_100057fc != (FARPROC)0x0) {
LAB_10002fdf:
    if (DAT_10005800 != (FARPROC)0x0) {
      iVar1 = (*DAT_10005800)();
    }
    if ((iVar1 != 0) && (DAT_10005804 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10005804)(iVar1);
    }
    iVar1 = (*DAT_100057fc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100057fc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100057fc != (FARPROC)0x0) {
      DAT_10005800 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10005804 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10002fdf;
    }
  }
  return 0;
}


