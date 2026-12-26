
/* ==== FUN_1001b9ba @ 1001b9ba ==== 
 * signature: undefined __thiscall FUN_1001b9ba(void * this, undefined4 * param_1)
 * body: 1001b9ba-1001b9e0
 */

void __thiscall FUN_1001b9ba(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0xa0) + 8))(param_1);
  }
  return;
}


