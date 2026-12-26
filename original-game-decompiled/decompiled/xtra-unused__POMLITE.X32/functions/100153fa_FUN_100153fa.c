
/* ==== FUN_100153fa @ 100153fa ==== 
 * signature: undefined __thiscall FUN_100153fa(void * this, LPRECT param_1, int param_2)
 * body: 100153fa-1001542e
 */

void __thiscall FUN_100153fa(void *this,LPRECT param_1,int param_2)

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


