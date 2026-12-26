
/* ==== FUN_1000104b @ 1000104b ==== 
 * signature: undefined __stdcall FUN_1000104b(LPCSTR param_1)
 * body: 1000104b-1000104f
 */

void FUN_1000104b(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1000700c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


