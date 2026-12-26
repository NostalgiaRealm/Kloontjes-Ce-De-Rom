
/* ==== FUN_10018317 @ 10018317 ==== 
 * signature: undefined __stdcall FUN_10018317(HWND param_1)
 * body: 10018317-10018395
 */

void FUN_10018317(HWND param_1)

{
  bool bVar1;
  HWND hWnd;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar2;
  HWND pHVar3;
  HWND pHVar4;
  
  hWnd = GetFocus();
  if (((hWnd != (HWND)0x0) && (hWnd != param_1)) &&
     ((bVar1 = FUN_1001824d(hWnd,3), CONCAT31(extraout_var,bVar1) != 0 ||
      ((hWnd = GetParent(hWnd), hWnd != param_1 &&
       (bVar1 = FUN_1001824d(hWnd,2), CONCAT31(extraout_var_00,bVar1) != 0)))))) {
    if ((param_1 != (HWND)0x0) && (uVar2 = GetWindowLongA(param_1,-0x10), (uVar2 & 0x40000000) != 0)
       ) {
      pHVar3 = GetParent(param_1);
      pHVar4 = GetDesktopWindow();
      if (pHVar3 == pHVar4) {
        return;
      }
    }
    SendMessageA(hWnd,0x14f,0,0);
  }
  return;
}


