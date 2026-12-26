
/* ==== FUN_1000be2a @ 1000be2a ==== 
 * signature: undefined4 __thiscall FUN_1000be2a(void * this, undefined4 param_1)
 * body: 1000be2a-1000be45
 */

undefined4 __thiscall FUN_1000be2a(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10011c14();
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))(param_1,this);
  }
  return 0;
}


