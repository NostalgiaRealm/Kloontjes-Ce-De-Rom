
/* ==== FUN_10009940 @ 10009940 ==== 
 * signature: undefined __cdecl FUN_10009940(LPCSTR param_1, LPCSTR param_2, va_list param_3)
 * body: 10009940-100099c7
 */

void __cdecl FUN_10009940(LPCSTR param_1,LPCSTR param_2,va_list param_3)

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
  iVar1 = lstrlenA(lpString_00);
  iVar2 = lstrlenA(s__s_Error_1002f8e0);
  iVar3 = lstrlenA(param_2);
  lpString = LocalAlloc(0,iVar1 + iVar2 + iVar3 + 0x80);
  if (lpString != (LPSTR)0x0) {
    wsprintfA(lpString,s__s_Error_1002f8e0,lpString_00);
    iVar1 = lstrlenA(lpString);
    lpText = lpString + iVar1 + 2;
    wvsprintfA(lpText,param_2,param_3);
    uType = 0x30;
    lpCaption = lpString;
    hWnd = GetFocus();
    MessageBoxA(hWnd,lpText,lpCaption,uType);
    LocalFree(lpString);
  }
  return;
}


