
/* ==== FUN_10020710 @ 10020710 ==== 
 * signature: undefined __thiscall FUN_10020710(void * this, int param_1, undefined4 * param_2)
 * body: 10020710-10020738
 */

void __thiscall FUN_10020710(void *this,int param_1,undefined4 *param_2)

{
  if (param_1 != 0) {
    (**(code **)(**(int **)((int)this + 0x70) + 0x20))(*(int **)((int)this + 0x70),param_1,param_2);
    return;
  }
  *param_2 = 0;
  return;
}


