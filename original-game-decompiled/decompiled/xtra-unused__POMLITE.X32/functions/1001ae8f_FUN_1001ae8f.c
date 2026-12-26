
/* ==== FUN_1001ae8f @ 1001ae8f ==== 
 * signature: undefined __thiscall FUN_1001ae8f(void * this, undefined4 param_1)
 * body: 1001ae8f-1001aec2
 */

void __thiscall FUN_1001ae8f(void *this,undefined4 param_1)

{
  BOOL BVar1;
  
  if (*(int *)((int)this + 0x48) != 0) {
    BVar1 = IsWindowEnabled(*(HWND *)((int)this + 0x1c));
    if (BVar1 != 0) {
      param_1 = 1;
    }
  }
  (**(code **)(*(int *)this + 0x60))(0x86,param_1,0);
  return;
}


