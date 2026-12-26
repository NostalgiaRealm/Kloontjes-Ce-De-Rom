
/* ==== FUN_1001bc2a @ 1001bc2a ==== 
 * signature: undefined __thiscall FUN_1001bc2a(void * this, size_t param_1, void * param_2, size_t param_3, void * param_4)
 * body: 1001bc2a-1001bc66
 */

void __thiscall FUN_1001bc2a(void *this,size_t param_1,void *param_2,size_t param_3,void *param_4)

{
  FUN_1001bad3(this,param_1 + param_3);
  FID_conflict__memcpy(*(void **)this,param_2,param_1);
  FID_conflict__memcpy((void *)(*(int *)this + param_1),param_4,param_3);
  return;
}


