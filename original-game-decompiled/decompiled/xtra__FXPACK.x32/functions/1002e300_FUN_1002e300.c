
/* ==== FUN_1002e300 @ 1002e300 ==== 
 * signature: undefined __thiscall FUN_1002e300(void * this, int * param_1)
 * body: 1002e300-1002e31b
 */

void __thiscall FUN_1002e300(void *this,int *param_1)

{
  *(int *)this = *(int *)this - *param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) - param_1[1];
  *(int *)((int)this + 8) = *(int *)((int)this + 8) - *param_1;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) - param_1[1];
  return;
}


