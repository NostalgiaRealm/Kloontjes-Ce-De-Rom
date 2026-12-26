
/* ==== FUN_1001bfb3 @ 1001bfb3 ==== 
 * signature: undefined __thiscall FUN_1001bfb3(void * this, int param_1)
 * body: 1001bfb3-1001c009
 */

void __thiscall FUN_1001bfb3(void *this,int param_1)

{
  BOOL BVar1;
  
  if (param_1 == -1) {
    BVar1 = IsWindowVisible(*(HWND *)((int)this + 0x1c));
    if (BVar1 == 0) {
      param_1 = 1;
    }
    else {
      BVar1 = IsIconic(*(HWND *)((int)this + 0x1c));
      if (BVar1 != 0) {
        param_1 = 9;
      }
    }
  }
  FUN_1001c00a(this,param_1);
  if (param_1 != -1) {
    ShowWindow(*(HWND *)((int)this + 0x1c),param_1);
    FUN_1001c00a(this,param_1);
  }
  return;
}


