
/* ==== FUN_1001b7e0 @ 1001b7e0 ==== 
 * signature: int * __thiscall FUN_1001b7e0(void * this, int param_1)
 * body: 1001b7e0-1001b7fa
 */

int * __thiscall FUN_1001b7e0(void *this,int param_1)

{
  *(int *)this = param_1;
  FUN_1001f280(param_1);
  *(undefined4 *)((int)this + 4) = 0;
  return this;
}


