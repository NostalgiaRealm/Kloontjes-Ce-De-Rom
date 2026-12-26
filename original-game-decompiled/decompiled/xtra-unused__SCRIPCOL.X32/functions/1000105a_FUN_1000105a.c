
/* ==== FUN_1000105a @ 1000105a ==== 
 * signature: undefined __stdcall FUN_1000105a(LPCSTR param_1)
 * body: 1000105a-1000105e
 */

void FUN_1000105a(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_10011a3c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


