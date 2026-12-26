
/* ==== FUN_004d4d61 @ 004d4d61 ==== 
 * signature: undefined4 __stdcall FUN_004d4d61(HWND param_1)
 * body: 004d4d61-004d4d94
 */

undefined4 FUN_004d4d61(HWND param_1)

{
  HWND hWnd;
  uint uVar1;
  
  hWnd = GetParent(param_1);
  if (hWnd != (HWND)0x0) {
    uVar1 = GetWindowLongA(hWnd,-0x10);
    if ((uVar1 & 0x2000000) != 0) {
      InvalidateRect(param_1,(RECT *)0x0,1);
    }
  }
  return 1;
}


