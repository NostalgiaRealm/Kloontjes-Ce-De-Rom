
/* ==== FUN_10012c5a @ 10012c5a ==== 
 * signature: undefined __thiscall FUN_10012c5a(void * this, size_t param_1, void * param_2, size_t param_3, void * param_4)
 * body: 10012c5a-10012c96
 */

void __thiscall FUN_10012c5a(void *this,size_t param_1,void *param_2,size_t param_3,void *param_4)

{
  FUN_10012b03(this,param_1 + param_3);
  FID_conflict__memcpy(*(void **)this,param_2,param_1);
  FID_conflict__memcpy((void *)(*(int *)this + param_1),param_4,param_3);
  return;
}


