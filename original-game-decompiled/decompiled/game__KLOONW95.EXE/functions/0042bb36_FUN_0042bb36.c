
/* ==== FUN_0042bb36 @ 0042bb36 ==== 
 * signature: undefined __stdcall FUN_0042bb36(int * param_1)
 * body: 0042bb36-0042bb66
 */

void FUN_0042bb36(int *param_1)

{
  HWND hWnd;
  HWND pHVar1;
  
  hWnd = *(HWND *)(*param_1 + 0x124);
  if (hWnd != (HWND)0x0) {
    pHVar1 = GetFocus();
    if (pHVar1 == hWnd) {
      FUN_004628db(DAT_005371b4);
    }
    DestroyWindow(hWnd);
  }
  return;
}


