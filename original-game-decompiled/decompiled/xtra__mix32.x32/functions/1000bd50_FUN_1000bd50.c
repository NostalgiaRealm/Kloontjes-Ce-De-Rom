
/* ==== FUN_1000bd50 @ 1000bd50 ==== 
 * signature: undefined __stdcall FUN_1000bd50(void)
 * body: 1000bd50-1000bd8d
 */

void FUN_1000bd50(void)

{
  DWORD dwThreadId;
  code *lpfn;
  HWND *lParam;
  HWND local_4;
  
  lParam = &local_4;
  local_4 = GetActiveWindow();
  if (local_4 == (HWND)0x0) {
    lpfn = FUN_1000bd00;
    dwThreadId = GetCurrentThreadId();
    EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
  }
  if (local_4 != (HWND)0x0) {
    SetForegroundWindow(local_4);
  }
  return;
}


