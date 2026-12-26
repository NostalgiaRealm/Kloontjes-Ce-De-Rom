
/* ==== ___crtMessageBoxA @ 10007fe0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10007fe0-10008071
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
  if (DAT_1001a8dc != (FARPROC)0x0) {
LAB_1000802f:
    if (DAT_1001a8e0 != (FARPROC)0x0) {
      iVar1 = (*DAT_1001a8e0)();
    }
    if ((iVar1 != 0) && (DAT_1001a8e4 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1001a8e4)(iVar1);
    }
    iVar1 = (*DAT_1001a8dc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001a8dc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001a8dc != (FARPROC)0x0) {
      DAT_1001a8e0 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1001a8e4 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000802f;
    }
  }
  return 0;
}


