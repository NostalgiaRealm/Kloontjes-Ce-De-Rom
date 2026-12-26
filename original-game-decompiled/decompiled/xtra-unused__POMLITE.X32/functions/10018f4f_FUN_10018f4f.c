
/* ==== FUN_10018f4f @ 10018f4f ==== 
 * signature: undefined __thiscall FUN_10018f4f(void * this, undefined4 * param_1)
 * body: 10018f4f-10018f72
 */

void __thiscall FUN_10018f4f(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0x9c) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x9c) + 4))(param_1);
  }
  return;
}


