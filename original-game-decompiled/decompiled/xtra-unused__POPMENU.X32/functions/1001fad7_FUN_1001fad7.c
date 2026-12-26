
/* ==== FUN_1001fad7 @ 1001fad7 ==== 
 * signature: HDC __stdcall FUN_1001fad7(void)
 * body: 1001fad7-1001fb10
 */

HDC FUN_1001fad7(void)

{
  HWND hWnd;
  HDC pHVar1;
  
  hWnd = GetForegroundWindow();
  pHVar1 = GetWindowDC(hWnd);
  return pHVar1;
}


