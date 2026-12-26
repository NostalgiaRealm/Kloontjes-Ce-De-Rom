
/* ==== FUN_100098b0 @ 100098b0 ==== 
 * signature: undefined __cdecl FUN_100098b0(LPCSTR param_1, LPCSTR param_2, va_list param_3)
 * body: 100098b0-10009937
 */

void __cdecl FUN_100098b0(LPCSTR param_1,LPCSTR param_2,va_list param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LPSTR lpString;
  HWND hWnd;
  char *lpString_00;
  LPSTR lpText;
  LPSTR lpCaption;
  UINT uType;
  
  lpString_00 = s_TIFFLIB_1002f8cc;
  if (param_1 != (LPCSTR)0x0) {
    lpString_00 = param_1;
  }
  iVar1 = lstrlenA(param_2);
  iVar2 = lstrlenA(lpString_00);
  iVar3 = lstrlenA(s__s_Warning_1002f8d4);
  lpString = LocalAlloc(0,iVar1 + iVar2 + iVar3 + 0x80);
  if (lpString != (LPSTR)0x0) {
    wsprintfA(lpString,s__s_Warning_1002f8d4,lpString_00);
    iVar1 = lstrlenA(lpString);
    lpText = lpString + iVar1 + 2;
    wvsprintfA(lpText,param_2,param_3);
    uType = 0x40;
    lpCaption = lpString;
    hWnd = GetFocus();
    MessageBoxA(hWnd,lpText,lpCaption,uType);
    LocalFree(lpString);
  }
  return;
}


