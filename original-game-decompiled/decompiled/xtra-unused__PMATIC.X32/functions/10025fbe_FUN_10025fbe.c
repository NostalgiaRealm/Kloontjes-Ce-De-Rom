
/* ==== FUN_10025fbe @ 10025fbe ==== 
 * signature: undefined __thiscall FUN_10025fbe(void * this, LPRECT param_1, int param_2)
 * body: 10025fbe-10026026
 */

void __thiscall FUN_10025fbe(void *this,LPRECT param_1,int param_2)

{
  HWND hWnd;
  uint uVar1;
  uint uVar2;
  BOOL bMenu;
  
  if (param_2 == 0) {
    hWnd = *(HWND *)((int)this + 0x1c);
    uVar1 = GetWindowLongA(hWnd,-0x14);
    uVar1 = uVar1 & 0xfffffdff;
    bMenu = 0;
    uVar2 = GetWindowLongA(hWnd,-0x10);
    AdjustWindowRectEx(param_1,uVar2 | 0x800000,bMenu,uVar1);
  }
  else {
    uVar1 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
    if ((uVar1 & 0x200000) != 0) {
      param_1->right = param_1->right + DAT_1002bf08 + -1;
    }
    if ((uVar1 & 0x100000) != 0) {
      param_1->bottom = param_1->bottom + DAT_1002bf0c + -1;
    }
  }
  return;
}


