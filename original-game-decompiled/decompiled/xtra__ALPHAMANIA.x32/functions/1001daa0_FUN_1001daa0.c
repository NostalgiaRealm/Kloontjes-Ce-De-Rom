
/* ==== FUN_1001daa0 @ 1001daa0 ==== 
 * signature: undefined4 __thiscall FUN_1001daa0(void * this, int * param_1)
 * body: 1001daa0-1001dac7
 */

undefined4 __thiscall FUN_1001daa0(void *this,int *param_1)

{
  FUN_1001baa0(param_1);
  *param_1 = *param_1 + 0x14;
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))(param_1);
  }
  return 0x14;
}


