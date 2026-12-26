
/* ==== FUN_10022c3e @ 10022c3e ==== 
 * signature: undefined __thiscall FUN_10022c3e(void * this, undefined4 * param_1)
 * body: 10022c3e-10022c61
 */

void __thiscall FUN_10022c3e(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0x9c) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x9c) + 4))(param_1);
  }
  return;
}


