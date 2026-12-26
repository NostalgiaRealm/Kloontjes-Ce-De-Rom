
/* ==== FUN_10025cf9 @ 10025cf9 ==== 
 * signature: undefined __thiscall FUN_10025cf9(void * this, int param_1)
 * body: 10025cf9-10025d3d
 */

void __thiscall FUN_10025cf9(void *this,int param_1)

{
  HWND hWnd;
  
  if ((((param_1 != 0) && (param_1 != 6)) && (param_1 != 7)) && ((param_1 != 8 && (param_1 != 4))))
  {
    BringWindowToTop(*(HWND *)((int)this + 0x1c));
    hWnd = GetLastActivePopup(*(HWND *)((int)this + 0x1c));
    if ((hWnd != (HWND)0x0) && (*(HWND *)((int)this + 0x1c) != hWnd)) {
      BringWindowToTop(hWnd);
    }
  }
  return;
}


