
/* ==== ___crtMessageBoxA @ 10009620 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10009620-100096b1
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
  if (DAT_1000d20c != (FARPROC)0x0) {
LAB_1000966f:
    if (DAT_1000d210 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000d210)();
    }
    if ((iVar1 != 0) && (DAT_1000d214 != (FARPROC)0x0)) {
      iVar1 = (*DAT_1000d214)(iVar1);
    }
    iVar1 = (*DAT_1000d20c)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_1000d20c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_1000d20c != (FARPROC)0x0) {
      DAT_1000d210 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_1000d214 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000966f;
    }
  }
  return 0;
}


