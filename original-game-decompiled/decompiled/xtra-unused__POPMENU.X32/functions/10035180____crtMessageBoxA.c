
/* ==== ___crtMessageBoxA @ 10035180 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 10035180-10035211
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
  if (DAT_10042fc0 != (FARPROC)0x0) {
LAB_100351cf:
    if (DAT_10042fc4 != (FARPROC)0x0) {
      iVar1 = (*DAT_10042fc4)();
    }
    if ((iVar1 != 0) && (DAT_10042fc8 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10042fc8)(iVar1);
    }
    iVar1 = (*DAT_10042fc0)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA(s_user32_dll_10042ffc);
  if (hModule != (HMODULE)0x0) {
    DAT_10042fc0 = GetProcAddress(hModule,s_MessageBoxA_10042ff0);
    if (DAT_10042fc0 != (FARPROC)0x0) {
      DAT_10042fc4 = GetProcAddress(hModule,s_GetActiveWindow_10042fe0);
      DAT_10042fc8 = GetProcAddress(hModule,s_GetLastActivePopup_10042fcc);
      goto LAB_100351cf;
    }
  }
  return 0;
}


