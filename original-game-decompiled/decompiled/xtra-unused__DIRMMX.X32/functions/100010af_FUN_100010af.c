
/* ==== FUN_100010af @ 100010af ==== 
 * signature: undefined __stdcall FUN_100010af(LPCSTR param_1)
 * body: 100010af-100010b3
 */

void FUN_100010af(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR aCStack_100 [256];
  
  lpText = aCStack_100;
  wvsprintfA(aCStack_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1000aa4c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


