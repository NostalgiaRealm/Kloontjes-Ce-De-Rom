
/* ==== ___crtMessageBoxA @ 10008a00 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10008a00-10008a91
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
  if (DAT_100109fc != (FARPROC)0x0) {
LAB_10008a4f:
    if (DAT_10010a00 != (FARPROC)0x0) {
      iVar1 = (*DAT_10010a00)();
    }
    if ((iVar1 != 0) && (DAT_10010a04 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10010a04)(iVar1);
    }
    iVar1 = (*DAT_100109fc)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_100109fc = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_100109fc != (FARPROC)0x0) {
      DAT_10010a00 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10010a04 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_10008a4f;
    }
  }
  return 0;
}


