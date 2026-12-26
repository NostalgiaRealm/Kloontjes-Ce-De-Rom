
/* ==== FUN_1000bc40 @ 1000bc40 ==== 
 * signature: undefined __cdecl FUN_1000bc40(LPCSTR param_1)
 * body: 1000bc40-1000bc7a
 */

void __cdecl FUN_1000bc40(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1001ad50;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


