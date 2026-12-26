
/* ==== FUN_1001b67b @ 1001b67b ==== 
 * signature: undefined __cdecl FUN_1001b67b(undefined2 * param_1, undefined2 * param_2)
 * body: 1001b67b-1001b70d
 */

void __cdecl FUN_1001b67b(undefined2 *param_1,undefined2 *param_2)

{
  HWND hWnd;
  HDC hdc;
  int iVar1;
  
  *param_1 = 0;
  *param_2 = 0;
  hWnd = GetDesktopWindow();
  FUN_10006d90();
  if (hWnd != (HWND)0x0) {
    hdc = GetWindowDC(hWnd);
    iVar1 = GetDeviceCaps(hdc,10);
    *param_2 = (short)iVar1;
    iVar1 = GetDeviceCaps(hdc,8);
    *param_1 = (short)iVar1;
    ReleaseDC(hWnd,hdc);
  }
  return;
}


