
/* ==== FUN_10006d40 @ 10006d40 ==== 
 * signature: undefined4 __thiscall FUN_10006d40(void * this, int param_1)
 * body: 10006d40-10006d57
 */

undefined4 __thiscall FUN_10006d40(void *this,int param_1)

{
  if (param_1 == 0) {
    return 0x80040001;
  }
  *(int *)((int)this + 0x28) = param_1;
  return 0;
}


