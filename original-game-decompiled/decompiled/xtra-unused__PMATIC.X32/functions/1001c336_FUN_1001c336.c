
/* ==== FUN_1001c336 @ 1001c336 ==== 
 * signature: HWND __fastcall FUN_1001c336(int param_1)
 * body: 1001c336-1001c370
 */

HWND __fastcall FUN_1001c336(int param_1)

{
  HWND hWnd;
  HWND pHVar1;
  
  FUN_10022a18(0);
  pHVar1 = FUN_10022995(*(CWnd **)(param_1 + 0x3c),(undefined4 *)(param_1 + 0x40));
  hWnd = *(HWND *)(param_1 + 0x40);
  if (hWnd != (HWND)0x0) {
    EnableWindow(hWnd,0);
  }
  FUN_1001cfb6(param_1);
  return pHVar1;
}


