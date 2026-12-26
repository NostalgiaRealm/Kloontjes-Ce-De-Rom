
/* ==== FUN_1000e6b6 @ 1000e6b6 ==== 
 * signature: undefined __thiscall FUN_1000e6b6(void * this, void * param_1)
 * body: 1000e6b6-1000e6d7
 */

void __thiscall FUN_1000e6b6(void *this,void *param_1)

{
  CGdiObject *pCVar1;
  
  pCVar1 = CGdiObject::FromHandle(param_1);
  (**(code **)(*(int *)this + 0xc4))(pCVar1);
  FUN_1000b323(this);
  return;
}


