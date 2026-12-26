
/* ==== FUN_1000eb50 @ 1000eb50 ==== 
 * signature: undefined4 __thiscall FUN_1000eb50(void * this, LONG * param_1)
 * body: 1000eb50-1000eba1
 */

undefined4 __thiscall FUN_1000eb50(void *this,LONG *param_1)

{
  RECT *lpRect;
  RECT local_10;
  
  lpRect = (RECT *)0x0;
  if (param_1 != (LONG *)0x0) {
    local_10.top = *param_1;
    local_10.left = param_1[1];
    local_10.bottom = param_1[2];
    local_10.right = param_1[3];
    lpRect = &local_10;
  }
  InvalidateRect(*(HWND *)((int)this + 0x18),lpRect,1);
  UpdateWindow(*(HWND *)((int)this + 0x18));
  return 0;
}


