
/* ==== FUN_100187ac @ 100187ac ==== 
 * signature: undefined __thiscall FUN_100187ac(void * this, int param_1)
 * body: 100187ac-100187d3
 */

void __thiscall FUN_100187ac(void *this,int param_1)

{
  int iVar1;
  HWND pHVar2;
  
  if (param_1 != 0) {
    iVar1 = CWnd::IsTopParentActive(this);
    if (iVar1 != 0) {
      pHVar2 = SetFocus(*(HWND *)((int)this + 0x1c));
      FUN_10013a88(pHVar2);
    }
  }
  return;
}


