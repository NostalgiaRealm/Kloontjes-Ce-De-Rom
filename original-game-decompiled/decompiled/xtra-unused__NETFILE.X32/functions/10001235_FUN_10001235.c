
/* ==== FUN_10001235 @ 10001235 ==== 
 * signature: undefined __stdcall FUN_10001235(LPCSTR param_1)
 * body: 10001235-10001239
 */

void FUN_10001235(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1001ad50;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


