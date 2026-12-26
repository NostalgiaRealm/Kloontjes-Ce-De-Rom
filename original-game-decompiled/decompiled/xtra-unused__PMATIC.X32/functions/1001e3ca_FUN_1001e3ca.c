
/* ==== FUN_1001e3ca @ 1001e3ca ==== 
 * signature: undefined __thiscall FUN_1001e3ca(void * this, LPRECT param_1, int param_2)
 * body: 1001e3ca-1001e3fe
 */

void __thiscall FUN_1001e3ca(void *this,LPRECT param_1,int param_2)

{
  uint dwExStyle;
  DWORD dwStyle;
  BOOL bMenu;
  
  dwExStyle = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x14);
  if (param_2 == 0) {
    dwExStyle = dwExStyle & 0xfffffdff;
  }
  bMenu = 0;
  dwStyle = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
  AdjustWindowRectEx(param_1,dwStyle,bMenu,dwExStyle);
  return;
}


