
/* ==== FUN_100110a0 @ 100110a0 ==== 
 * signature: undefined4 __stdcall FUN_100110a0(HWND param_1, int param_2, WPARAM param_3)
 * body: 100110a0-100110c9
 */

undefined4 FUN_100110a0(HWND param_1,int param_2,WPARAM param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(param_1,param_2 + 1);
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x30,param_3,0);
  }
  return 0;
}


