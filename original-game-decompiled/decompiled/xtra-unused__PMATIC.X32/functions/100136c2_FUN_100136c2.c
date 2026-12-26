
/* ==== FUN_100136c2 @ 100136c2 ==== 
 * signature: int * __thiscall FUN_100136c2(void * this, undefined4 param_1)
 * body: 100136c2-100136d8
 */

int * __thiscall FUN_100136c2(void *this,undefined4 param_1)

{
  *(int *)this = (int)(short)param_1;
  *(int *)((int)this + 4) = (int)(short)((uint)param_1 >> 0x10);
  return this;
}


