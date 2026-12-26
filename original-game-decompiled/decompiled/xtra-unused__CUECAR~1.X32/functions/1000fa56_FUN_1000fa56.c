
/* ==== FUN_1000fa56 @ 1000fa56 ==== 
 * signature: undefined __fastcall FUN_1000fa56(int param_1)
 * body: 1000fa56-1000fa70
 */

void __fastcall FUN_1000fa56(int param_1)

{
  HWND pHVar1;
  
  if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    pHVar1 = GetActiveWindow();
    CWnd::FromHandle(pHVar1);
  }
  return;
}


