
/* ==== FUN_10023651 @ 10023651 ==== 
 * signature: undefined __thiscall FUN_10023651(void * this, int param_1)
 * body: 10023651-1002374f
 */

void __thiscall FUN_10023651(void *this,int param_1)

{
  int xRight;
  int yBottom;
  tagRECT local_1c;
  int local_c;
  int local_8;
  
  FUN_1001ca28(this);
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    GetWindowRect(*(HWND *)((int)this + 0x1c),&local_1c);
    xRight = *(int *)(param_1 + 0x10);
    local_c = local_1c.right - local_1c.left;
    yBottom = *(int *)(param_1 + 0x14);
    local_8 = local_1c.bottom - local_1c.top;
    if ((xRight != local_c) && ((*(byte *)((int)this + 0x55) & 4) != 0)) {
      SetRect(&local_1c,xRight - DAT_1002bf18,0,xRight,yBottom);
      InvalidateRect(*(HWND *)((int)this + 0x1c),&local_1c,1);
      SetRect(&local_1c,local_c - DAT_1002bf18,0,local_c,yBottom);
      InvalidateRect(*(HWND *)((int)this + 0x1c),&local_1c,1);
    }
    if ((local_8 != yBottom) && ((*(byte *)((int)this + 0x55) & 8) != 0)) {
      SetRect(&local_1c,0,yBottom - DAT_1002bf1c,xRight,yBottom);
      InvalidateRect(*(HWND *)((int)this + 0x1c),&local_1c,1);
      SetRect(&local_1c,0,local_8 - DAT_1002bf1c,xRight,local_8);
      InvalidateRect(*(HWND *)((int)this + 0x1c),&local_1c,1);
    }
  }
  return;
}


