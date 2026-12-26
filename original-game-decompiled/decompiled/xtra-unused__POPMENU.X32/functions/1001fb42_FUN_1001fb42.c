
/* ==== FUN_1001fb42 @ 1001fb42 ==== 
 * signature: undefined __cdecl FUN_1001fb42(HDC param_1)
 * body: 1001fb42-1001fb62
 */

void __cdecl FUN_1001fb42(HDC param_1)

{
  HWND hWnd;
  
  hWnd = GetForegroundWindow();
  ReleaseDC(hWnd,param_1);
  return;
}


