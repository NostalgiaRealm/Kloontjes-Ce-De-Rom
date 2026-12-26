
/* ==== FUN_10024412 @ 10024412 ==== 
 * signature: undefined __thiscall FUN_10024412(void * this, uint param_1)
 * body: 10024412-100244b0
 */

void __thiscall FUN_10024412(void *this,uint param_1)

{
  uint uVar1;
  BOOL BVar2;
  WPARAM wParam;
  HWND pHVar3;
  int iVar4;
  UINT uCmd;
  
  uVar1 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
  if ((uVar1 & 0x40000000) == 0) {
    this = FUN_1001e05d(this);
  }
  if ((param_1 & 0xc) == 0) goto LAB_1002446c;
  if ((param_1 & 8) == 0) {
    BVar2 = IsWindowEnabled(*(HWND *)((int)this + 0x1c));
    wParam = 1;
    if (BVar2 == 0) goto LAB_10024459;
  }
  else {
LAB_10024459:
    wParam = 0;
  }
  SendMessageA(*(HWND *)((int)this + 0x1c),0x86,wParam,0);
LAB_1002446c:
  uCmd = 5;
  pHVar3 = GetDesktopWindow();
  for (pHVar3 = GetWindow(pHVar3,uCmd); pHVar3 != (HWND)0x0; pHVar3 = GetWindow(pHVar3,2)) {
    iVar4 = FUN_1002410b(*(HWND *)((int)this + 0x1c),pHVar3);
    if (iVar4 != 0) {
      SendMessageA(pHVar3,0x36d,param_1,0);
    }
  }
  return;
}


