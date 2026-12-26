
/* ==== FUN_10001530 @ 10001530 ==== 
 * signature: undefined __cdecl FUN_10001530(LPCSTR param_1)
 * body: 10001530-1000156a
 */

void __cdecl FUN_10001530(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1000aa4c;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


