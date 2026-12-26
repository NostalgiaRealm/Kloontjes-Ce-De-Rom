
/* ==== FUN_10018611 @ 10018611 ==== 
 * signature: undefined __thiscall FUN_10018611(void * this, LPRECT param_1, int param_2)
 * body: 10018611-10018685
 */

void __thiscall FUN_10018611(void *this,LPRECT param_1,int param_2)

{
  DWORD dwExStyle;
  uint uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_100153fa(this,param_1,0);
  }
  else {
    dwExStyle = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x14);
    AdjustWindowRectEx(param_1,0,0,dwExStyle);
    uVar1 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
    if ((uVar1 & 0x200000) != 0) {
      iVar2 = DAT_10022f08;
      if ((uVar1 & 0x800000) != 0) {
        iVar2 = DAT_10022f08 + -1;
      }
      param_1->right = param_1->right + iVar2;
    }
    if ((uVar1 & 0x100000) != 0) {
      iVar2 = DAT_10022f0c;
      if ((uVar1 & 0x800000) != 0) {
        iVar2 = DAT_10022f0c + -1;
      }
      param_1->bottom = param_1->bottom + iVar2;
    }
  }
  return;
}


