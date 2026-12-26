
/* ==== ___crtMessageBoxA @ 1001ea50 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1001ea50-1001eae1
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
  if (DAT_1003465c != (FARPROC)0x0) {
LAB_1001ea9f:
    if (DAT_10034660 != (FARPROC)0x0) {
      iVar1 = (*DAT_10034660)();
    }
    if ((iVar1 != 0) && (DAT_10034664 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10034664)(iVar1);
    }
    iVar1 = (*DAT_1003465c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1003465c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1003465c != (FARPROC)0x0) {
      DAT_10034660 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10034664 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1001ea9f;
    }
  }
  return 0;
}


