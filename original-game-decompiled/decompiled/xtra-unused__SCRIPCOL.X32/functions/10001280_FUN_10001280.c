
/* ==== FUN_10001280 @ 10001280 ==== 
 * signature: undefined __cdecl FUN_10001280(LPCSTR param_1)
 * body: 10001280-100012ba
 */

void __cdecl FUN_10001280(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_10011a3c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


