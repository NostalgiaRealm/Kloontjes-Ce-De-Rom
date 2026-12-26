
/* ==== FUN_1000210b @ 1000210b ==== 
 * signature: undefined __thiscall FUN_1000210b(void * this, int param_1)
 * body: 1000210b-1000214e
 */

void __thiscall FUN_1000210b(void *this,int param_1)

{
  HWND hWnd;
  
  hWnd = FUN_1000214f(*(HWND *)((int)this + 0x3c),param_1);
  if (hWnd != (HWND)0x0) {
    EnableWindow(hWnd,1);
  }
  return;
}


