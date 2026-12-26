
/* ==== FUN_1001d640 @ 1001d640 ==== 
 * signature: undefined4 __thiscall FUN_1001d640(void * this, int * param_1)
 * body: 1001d640-1001d667
 */

undefined4 __thiscall FUN_1001d640(void *this,int *param_1)

{
  FUN_1001baa0(param_1);
  *param_1 = *param_1 + 0xc;
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))(param_1);
  }
  return 0xc;
}


