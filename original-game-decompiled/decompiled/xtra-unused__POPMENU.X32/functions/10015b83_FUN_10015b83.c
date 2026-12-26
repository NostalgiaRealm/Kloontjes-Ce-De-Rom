
/* ==== FUN_10015b83 @ 10015b83 ==== 
 * signature: undefined __cdecl FUN_10015b83(LPCSTR param_1)
 * body: 10015b83-10015bde
 */

void __cdecl FUN_10015b83(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_104 [256];
  
  wvsprintfA(local_104,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_100403f4;
  lpText = local_104;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


