
/* ==== ___crtMessageBoxA @ 100112a0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 100112a0-10011331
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
  if (DAT_1001c1c0 != (FARPROC)0x0) {
LAB_100112ef:
    if (DAT_1001c1c4 != (FARPROC)0x0) {
      iVar1 = (*DAT_1001c1c4)();
    }
    if ((iVar1 != 0) && (DAT_1001c1c8 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1001c1c8)(iVar1);
    }
    iVar1 = (*DAT_1001c1c0)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1001c1c0 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1001c1c0 != (FARPROC)0x0) {
      DAT_1001c1c4 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1001c1c8 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_100112ef;
    }
  }
  return 0;
}


