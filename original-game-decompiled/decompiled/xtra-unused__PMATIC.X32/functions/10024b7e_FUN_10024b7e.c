
/* ==== FUN_10024b7e @ 10024b7e ==== 
 * signature: undefined __thiscall FUN_10024b7e(void * this, undefined4 param_1)
 * body: 10024b7e-10024bb1
 */

void __thiscall FUN_10024b7e(void *this,undefined4 param_1)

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


