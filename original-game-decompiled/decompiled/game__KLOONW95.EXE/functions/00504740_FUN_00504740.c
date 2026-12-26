
/* ==== FUN_00504740 @ 00504740 ==== 
 * signature: undefined __cdecl FUN_00504740(LPCSTR param_1)
 * body: 00504740-0050477a
 */

void __cdecl FUN_00504740(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_0052b528;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


