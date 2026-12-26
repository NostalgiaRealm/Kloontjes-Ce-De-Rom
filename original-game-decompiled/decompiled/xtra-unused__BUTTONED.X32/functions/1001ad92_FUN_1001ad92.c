
/* ==== FUN_1001ad92 @ 1001ad92 ==== 
 * signature: undefined __thiscall FUN_1001ad92(void * this, void * param_1)
 * body: 1001ad92-1001adb3
 */

void __thiscall FUN_1001ad92(void *this,void *param_1)

{
  CGdiObject *pCVar1;
  
  pCVar1 = CGdiObject::FromHandle(param_1);
  (**(code **)(*(int *)this + 0xc4))(pCVar1);
  FUN_10018301(this);
  return;
}


