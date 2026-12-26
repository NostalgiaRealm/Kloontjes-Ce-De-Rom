
/* ==== FUN_100020c7 @ 100020c7 ==== 
 * signature: undefined __thiscall FUN_100020c7(void * this, int param_1)
 * body: 100020c7-1000210a
 */

void __thiscall FUN_100020c7(void *this,int param_1)

{
  HWND hWnd;
  
  hWnd = FUN_1000214f(*(HWND *)((int)this + 0x3c),param_1);
  if (hWnd != (HWND)0x0) {
    EnableWindow(hWnd,0);
  }
  return;
}


