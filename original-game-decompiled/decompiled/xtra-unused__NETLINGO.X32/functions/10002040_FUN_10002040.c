
/* ==== FUN_10002040 @ 10002040 ==== 
 * signature: undefined __cdecl FUN_10002040(LPCSTR param_1)
 * body: 10002040-1000207a
 */

void __cdecl FUN_10002040(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_10015a8c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


