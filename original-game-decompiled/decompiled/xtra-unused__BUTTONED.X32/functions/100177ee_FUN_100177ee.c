
/* ==== FUN_100177ee @ 100177ee ==== 
 * signature: undefined __fastcall FUN_100177ee(int param_1)
 * body: 100177ee-10017808
 */

void __fastcall FUN_100177ee(int param_1)

{
  HWND pHVar1;
  
  if ((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    pHVar1 = GetActiveWindow();
    CWnd::FromHandle(pHVar1);
  }
  return;
}


