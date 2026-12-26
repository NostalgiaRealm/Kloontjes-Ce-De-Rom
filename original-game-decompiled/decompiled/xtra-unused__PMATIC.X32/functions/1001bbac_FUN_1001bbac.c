
/* ==== FUN_1001bbac @ 1001bbac ==== 
 * signature: undefined __thiscall FUN_1001bbac(void * this, size_t param_1, void * param_2)
 * body: 1001bbac-1001bbe8
 */

void __thiscall FUN_1001bbac(void *this,size_t param_1,void *param_2)

{
  if (*(int *)((int)this + 8) < (int)param_1) {
    FUN_1001bb05(this);
    FUN_1001bad3(this,param_1);
  }
  if (param_1 != 0) {
    FID_conflict__memcpy(*(void **)this,param_2,param_1);
  }
  *(size_t *)((int)this + 4) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}


