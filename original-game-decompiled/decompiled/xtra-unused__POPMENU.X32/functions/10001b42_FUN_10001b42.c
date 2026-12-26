
/* ==== FUN_10001b42 @ 10001b42 ==== 
 * signature: undefined __thiscall FUN_10001b42(void * this, int param_1)
 * body: 10001b42-10001bbc;10001bc2-10001be0;10001bf5-10001c00
 */

void __thiscall FUN_10001b42(void *this,int param_1)

{
  undefined4 uVar1;
  HWND hWnd;
  uint uVar2;
  
  if (*(int *)((int)this + 0x3c) != 0) {
    uVar1 = FUN_1000218c(*(HWND *)((int)this + 0x3c),param_1);
    switch(uVar1) {
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      hWnd = GetDlgItem(*(HWND *)((int)this + 0x3c),param_1);
      uVar2 = GetWindowLongA(hWnd,-0x10);
      SetWindowLongA(hWnd,-0x10,uVar2 | 1);
      break;
    case 3:
    }
  }
  return;
}


