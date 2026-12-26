
/* ==== FUN_004db5e2 @ 004db5e2 ==== 
 * signature: undefined4 __stdcall FUN_004db5e2(int param_1)
 * body: 004db5e2-004db63a
 */

undefined4 FUN_004db5e2(int param_1)

{
  HWND hWnd;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004db56e(param_1);
  if ((iVar1 < 0) || (hWnd = *(HWND *)(&DAT_00535608 + iVar1 * 0xc), hWnd == (HWND)0x0)) {
    uVar2 = FUN_005045a6();
  }
  else {
    FUN_00504600();
    InvalidateRect(hWnd,(RECT *)0x0,0);
    UpdateWindow(hWnd);
    uVar2 = 0;
  }
  return uVar2;
}


