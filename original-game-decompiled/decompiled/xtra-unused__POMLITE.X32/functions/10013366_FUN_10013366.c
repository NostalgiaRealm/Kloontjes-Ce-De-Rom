
/* ==== FUN_10013366 @ 10013366 ==== 
 * signature: HWND __fastcall FUN_10013366(int param_1)
 * body: 10013366-100133a0
 */

HWND __fastcall FUN_10013366(int param_1)

{
  HWND hWnd;
  HWND pHVar1;
  
  FUN_10018d29(0);
  pHVar1 = FUN_10018ca6(*(CWnd **)(param_1 + 0x3c),(undefined4 *)(param_1 + 0x40));
  hWnd = *(HWND *)(param_1 + 0x40);
  if (hWnd != (HWND)0x0) {
    EnableWindow(hWnd,0);
  }
  FUN_10013fe6(param_1);
  return pHVar1;
}


