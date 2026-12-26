
/* ==== FUN_100035f0 @ 100035f0 ==== 
 * signature: undefined __cdecl FUN_100035f0(LPCSTR param_1)
 * body: 100035f0-1000362a
 */

void __cdecl FUN_100035f0(LPCSTR param_1)

{
  HWND hWnd;
  CHAR *lpText;
  char *lpCaption;
  UINT uType;
  CHAR local_100 [256];
  
  lpText = local_100;
  wvsprintfA(local_100,param_1,&stack0x00000008);
  uType = 0;
  lpCaption = s_MOA_DEBUG_10078128;
  hWnd = GetActiveWindow();
  MessageBoxA(hWnd,lpText,lpCaption,uType);
  return;
}


