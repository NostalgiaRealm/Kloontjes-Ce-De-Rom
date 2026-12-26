
/* ==== ___crtMessageBoxA @ 10009590 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10009590-10009621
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
  if (DAT_1000fa2c != (FARPROC)0x0) {
LAB_100095df:
    if (DAT_1000fa30 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000fa30)();
    }
    if ((iVar1 != 0) && (DAT_1000fa34 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000fa34)(iVar1);
    }
    iVar1 = (*DAT_1000fa2c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000fa2c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000fa2c != (FARPROC)0x0) {
      DAT_1000fa30 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000fa34 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100095df;
    }
  }
  return 0;
}


