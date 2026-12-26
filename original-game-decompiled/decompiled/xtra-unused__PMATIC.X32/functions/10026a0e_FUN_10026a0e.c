
/* ==== FUN_10026a0e @ 10026a0e ==== 
 * signature: undefined __thiscall FUN_10026a0e(void * this, undefined4 * param_1)
 * body: 10026a0e-10026a2b
 */

void __thiscall FUN_10026a0e(void *this,undefined4 *param_1)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageA(*(HWND *)((int)this + 0x1c),0xc6,0,0);
  (**(code **)*param_1)(LVar1);
  return;
}


