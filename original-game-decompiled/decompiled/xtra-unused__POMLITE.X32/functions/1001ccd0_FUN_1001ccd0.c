
/* ==== FUN_1001ccd0 @ 1001ccd0 ==== 
 * signature: undefined __thiscall FUN_1001ccd0(void * this, undefined4 * param_1)
 * body: 1001ccd0-1001ccea
 */

void __thiscall FUN_1001ccd0(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = GetWindowTextLengthA(*(HWND *)((int)this + 0x1c));
  (**(code **)*param_1)(iVar1 != 0);
  return;
}


