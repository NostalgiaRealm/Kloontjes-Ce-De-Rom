
/* ==== FUN_1000e961 @ 1000e961 ==== 
 * signature: undefined __thiscall FUN_1000e961(void * this, int param_1)
 * body: 1000e961-1000e986
 */

void __thiscall FUN_1000e961(void *this,int param_1)

{
  HWND pHVar1;
  
  if (*(int **)((int)this + 0x34) == (int *)0x0) {
    pHVar1 = GetDlgItem(*(HWND *)((int)this + 0x1c),param_1);
    CWnd::FromHandle(pHVar1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x34) + 0x74))();
  }
  return;
}


