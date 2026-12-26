
/* ==== FUN_1001a723 @ 1001a723 ==== 
 * signature: undefined __thiscall FUN_1001a723(void * this, uint param_1)
 * body: 1001a723-1001a7c1
 */

void __thiscall FUN_1001a723(void *this,uint param_1)

{
  uint uVar1;
  BOOL BVar2;
  WPARAM wParam;
  HWND pHVar3;
  int iVar4;
  UINT uCmd;
  
  uVar1 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
  if ((uVar1 & 0x40000000) == 0) {
    this = FUN_1001508d(this);
  }
  if ((param_1 & 0xc) == 0) goto LAB_1001a77d;
  if ((param_1 & 8) == 0) {
    BVar2 = IsWindowEnabled(*(HWND *)((int)this + 0x1c));
    wParam = 1;
    if (BVar2 == 0) goto LAB_1001a76a;
  }
  else {
LAB_1001a76a:
    wParam = 0;
  }
  SendMessageA(*(HWND *)((int)this + 0x1c),0x86,wParam,0);
LAB_1001a77d:
  uCmd = 5;
  pHVar3 = GetDesktopWindow();
  for (pHVar3 = GetWindow(pHVar3,uCmd); pHVar3 != (HWND)0x0; pHVar3 = GetWindow(pHVar3,2)) {
    iVar4 = FUN_1001a41c(*(HWND *)((int)this + 0x1c),pHVar3);
    if (iVar4 != 0) {
      SendMessageA(pHVar3,0x36d,param_1,0);
    }
  }
  return;
}


