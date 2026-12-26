
/* ==== FUN_10002061 @ 10002061 ==== 
 * signature: BOOL __thiscall FUN_10002061(void * this, int param_1)
 * body: 10002061-100020c6
 */

BOOL __thiscall FUN_10002061(void *this,int param_1)

{
  HWND hWnd;
  undefined4 local_c;
  
  local_c = 1;
  if (*(int *)((int)this + 0x3c) != 0) {
    hWnd = GetDlgItem(*(HWND *)((int)this + 0x3c),param_1);
    if (hWnd == (HWND)0x0) {
      local_c = 0;
    }
    else {
      local_c = IsWindowEnabled(hWnd);
    }
  }
  return local_c;
}


