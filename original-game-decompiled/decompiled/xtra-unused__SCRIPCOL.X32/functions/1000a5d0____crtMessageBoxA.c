
/* ==== ___crtMessageBoxA @ 1000a5d0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1000a5d0-1000a661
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
  if (DAT_10014ec8 != (FARPROC)0x0) {
LAB_1000a61f:
    if (DAT_10014ecc != (FARPROC)0x0) {
      iVar1 = (*DAT_10014ecc)();
    }
    if ((iVar1 != 0) && (DAT_10014ed0 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10014ed0)(iVar1);
    }
    iVar1 = (*DAT_10014ec8)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_10014f04);
  if (hModule != (HMODULE)0x0) {
    DAT_10014ec8 = GetProcAddress(hModule,s_MessageBoxA_10014ef8);
    if (DAT_10014ec8 != (FARPROC)0x0) {
      DAT_10014ecc = GetProcAddress(hModule,s_GetActiveWindow_10014ee8);
      DAT_10014ed0 = GetProcAddress(hModule,s_GetLastActivePopup_10014ed4);
      goto LAB_1000a61f;
    }
  }
  return 0;
}


