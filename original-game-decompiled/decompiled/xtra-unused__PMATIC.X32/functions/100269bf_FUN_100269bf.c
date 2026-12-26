
/* ==== FUN_100269bf @ 100269bf ==== 
 * signature: undefined __thiscall FUN_100269bf(void * this, undefined4 * param_1)
 * body: 100269bf-100269d9
 */

void __thiscall FUN_100269bf(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = GetWindowTextLengthA(*(HWND *)((int)this + 0x1c));
  (**(code **)*param_1)(iVar1 != 0);
  return;
}


