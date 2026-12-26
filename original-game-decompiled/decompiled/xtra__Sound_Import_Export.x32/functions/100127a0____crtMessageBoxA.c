
/* ==== ___crtMessageBoxA @ 100127a0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100127a0-10012831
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
  if (DAT_1001a6fc != (FARPROC)0x0) {
LAB_100127ef:
    if (DAT_1001a700 != (FARPROC)0x0) {
      iVar1 = (*DAT_1001a700)();
    }
    if ((iVar1 != 0) && (DAT_1001a704 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1001a704)(iVar1);
    }
    iVar1 = (*DAT_1001a6fc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001a6fc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001a6fc != (FARPROC)0x0) {
      DAT_1001a700 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1001a704 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100127ef;
    }
  }
  return 0;
}


