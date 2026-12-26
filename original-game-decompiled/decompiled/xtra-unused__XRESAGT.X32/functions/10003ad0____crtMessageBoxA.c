
/* ==== ___crtMessageBoxA @ 10003ad0 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10003ad0-10003b61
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
  if (DAT_10006b20 != (FARPROC)0x0) {
LAB_10003b1f:
    if (DAT_10006b24 != (FARPROC)0x0) {
      iVar1 = (*DAT_10006b24)();
    }
    if ((iVar1 != 0) && (DAT_10006b28 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10006b28)(iVar1);
    }
    iVar1 = (*DAT_10006b20)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_10006b5c);
  if (hModule != (HMODULE)0x0) {
    DAT_10006b20 = GetProcAddress(hModule,s_MessageBoxA_10006b50);
    if (DAT_10006b20 != (FARPROC)0x0) {
      DAT_10006b24 = GetProcAddress(hModule,s_GetActiveWindow_10006b40);
      DAT_10006b28 = GetProcAddress(hModule,s_GetLastActivePopup_10006b2c);
      goto LAB_10003b1f;
    }
  }
  return 0;
}


