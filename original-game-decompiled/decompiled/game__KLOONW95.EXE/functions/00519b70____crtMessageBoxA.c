
/* ==== ___crtMessageBoxA @ 00519b70 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 00519b70-00519c01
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
  if (DAT_0052ca04 != (FARPROC)0x0) {
LAB_00519bbf:
    if (DAT_0052ca08 != (FARPROC)0x0) {
      iVar1 = (*DAT_0052ca08)();
    }
    if ((iVar1 != 0) && (DAT_0052ca0c != (FARPROC)0x0)) {
      iVar1 = (*DAT_0052ca0c)(iVar1);
    }
    iVar1 = (*DAT_0052ca04)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0052ca04 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_0052ca04 != (FARPROC)0x0) {
      DAT_0052ca08 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0052ca0c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00519bbf;
    }
  }
  return 0;
}


