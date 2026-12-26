
/* ==== FUN_1000b383 @ 1000b383 ==== 
 * signature: int * __thiscall FUN_1000b383(void * this, undefined4 param_1)
 * body: 1000b383-1000b399
 */

int * __thiscall FUN_1000b383(void *this,undefined4 param_1)

{
  *(int *)this = (int)(short)param_1;
  *(int *)((int)this + 4) = (int)(short)((uint)param_1 >> 0x10);
  return this;
}


