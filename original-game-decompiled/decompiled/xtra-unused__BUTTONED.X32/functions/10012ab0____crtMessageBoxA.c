
/* ==== ___crtMessageBoxA @ 10012ab0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10012ab0-10012b41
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
  if (DAT_10025c18 != (FARPROC)0x0) {
LAB_10012aff:
    if (DAT_10025c1c != (FARPROC)0x0) {
      iVar1 = (*DAT_10025c1c)();
    }
    if ((iVar1 != 0) && (DAT_10025c20 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10025c20)(iVar1);
    }
    iVar1 = (*DAT_10025c18)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10025c18 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10025c18 != (FARPROC)0x0) {
      DAT_10025c1c = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10025c20 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10012aff;
    }
  }
  return 0;
}


