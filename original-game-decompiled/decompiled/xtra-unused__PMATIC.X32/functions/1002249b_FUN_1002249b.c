
/* ==== FUN_1002249b @ 1002249b ==== 
 * signature: undefined __thiscall FUN_1002249b(void * this, int param_1)
 * body: 1002249b-100224c2
 */

void __thiscall FUN_1002249b(void *this,int param_1)

{
  int iVar1;
  HWND pHVar2;
  
  if (param_1 != 0) {
    iVar1 = CWnd::IsTopParentActive(this);
    if (iVar1 != 0) {
      pHVar2 = SetFocus(*(HWND *)((int)this + 0x1c));
      FUN_1001ca58(pHVar2);
    }
  }
  return;
}


