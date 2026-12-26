
/* ==== FUN_10012bdc @ 10012bdc ==== 
 * signature: undefined __thiscall FUN_10012bdc(void * this, size_t param_1, void * param_2)
 * body: 10012bdc-10012c18
 */

void __thiscall FUN_10012bdc(void *this,size_t param_1,void *param_2)

{
  if (*(int *)((int)this + 8) < (int)param_1) {
    FUN_10012b35(this);
    FUN_10012b03(this,param_1);
  }
  if (param_1 != 0) {
    FID_conflict__memcpy(*(void **)this,param_2,param_1);
  }
  *(size_t *)((int)this + 4) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}


