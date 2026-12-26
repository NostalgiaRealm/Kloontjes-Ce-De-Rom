
/* ==== FUN_10012361 @ 10012361 ==== 
 * signature: undefined __cdecl FUN_10012361(LPCSTR param_1)
 * body: 10012361-100123b7
 */

void __cdecl FUN_10012361(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_104 [256];
  
  wvsprintfA(local_104,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_1001e4e8;
  lpText = local_104;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


