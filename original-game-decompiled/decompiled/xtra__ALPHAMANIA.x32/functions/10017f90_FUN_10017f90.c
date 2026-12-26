
/* ==== FUN_10017f90 @ 10017f90 ==== 
 * signature: undefined4 __stdcall FUN_10017f90(HWND param_1)
 * body: 10017f90-10017fb4
 */

undefined4 FUN_10017f90(HWND param_1)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(param_1,0x426);
  SendMessageA(hWnd,0x1004,0,0);
  return 0;
}


