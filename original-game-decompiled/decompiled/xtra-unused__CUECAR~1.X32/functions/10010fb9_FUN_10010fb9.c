
/* ==== FUN_10010fb9 @ 10010fb9 ==== 
 * signature: undefined __thiscall FUN_10010fb9(void * this, undefined4 * param_1)
 * body: 10010fb9-10010fdf
 */

void __thiscall FUN_10010fb9(void *this,undefined4 *param_1)

{
  if (*(int **)((int)this + 0xa0) == (int *)0x0) {
    (**(code **)*param_1)(0);
  }
  else {
    (**(code **)(**(int **)((int)this + 0xa0) + 8))(param_1);
  }
  return;
}


