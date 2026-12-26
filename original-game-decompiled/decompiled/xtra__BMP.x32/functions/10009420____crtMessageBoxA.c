
/* ==== ___crtMessageBoxA @ 10009420 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10009420-100094b1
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
  if (DAT_1000b544 != (FARPROC)0x0) {
LAB_1000946f:
    if (DAT_1000b548 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000b548)();
    }
    if ((iVar1 != 0) && (DAT_1000b54c != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000b54c)(iVar1);
    }
    iVar1 = (*DAT_1000b544)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000b544 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000b544 != (FARPROC)0x0) {
      DAT_1000b548 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000b54c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000946f;
    }
  }
  return 0;
}


