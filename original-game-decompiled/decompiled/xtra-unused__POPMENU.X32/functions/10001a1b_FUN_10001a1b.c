
/* ==== FUN_10001a1b @ 10001a1b ==== 
 * signature: LRESULT __thiscall FUN_10001a1b(void * this, int param_1)
 * body: 10001a1b-10001af2;10001af8-10001b16;10001b33-10001b41
 */

LRESULT __thiscall FUN_10001a1b(void *this,int param_1)

{
  undefined4 uVar1;
  HWND pHVar2;
  WPARAM wParam;
  LRESULT local_8;
  
  local_8 = 0;
  if (*(int *)((int)this + 0x3c) != 0) {
    uVar1 = FUN_1000218c(*(HWND *)((int)this + 0x3c),param_1);
    pHVar2 = FUN_1000214f(*(HWND *)((int)this + 0x3c),param_1);
    switch(uVar1) {
    case 1:
    case 8:
      pHVar2 = FUN_1000214f(*(HWND *)((int)this + 0x3c),param_1);
      if (pHVar2 != (HWND)0x0) {
        local_8 = SendDlgItemMessageA(*(HWND *)((int)this + 0x3c),param_1,0xe,0,0);
      }
      break;
    case 2:
      wParam = SendMessageA(pHVar2,0x147,0,0);
      if (wParam != 0xffffffff) {
        local_8 = SendMessageA(pHVar2,0x149,wParam,0);
      }
      break;
    case 4:
    case 5:
    case 6:
    case 7:
    }
  }
  return local_8;
}


