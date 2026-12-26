
/* ==== FUN_100010aa @ 100010aa ==== 
 * signature: undefined __cdecl FUN_100010aa(LPCSTR param_1)
 * body: 100010aa-100010ae
 */

void __cdecl FUN_100010aa(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_10015a8c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


