
/* ==== FUN_1001cd1f @ 1001cd1f ==== 
 * signature: undefined __thiscall FUN_1001cd1f(void * this, undefined4 * param_1)
 * body: 1001cd1f-1001cd3c
 */

void __thiscall FUN_1001cd1f(void *this,undefined4 *param_1)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageA(*(HWND *)((int)this + 0x1c),0xc6,0,0);
  (**(code **)*param_1)(LVar1);
  return;
}


