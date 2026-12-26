
/* ==== FUN_10012b56 @ 10012b56 ==== 
 * signature: undefined __thiscall FUN_10012b56(void * this, undefined4 * param_1, size_t param_2, int param_3, int param_4)
 * body: 10012b56-10012b95
 */

void __thiscall FUN_10012b56(void *this,undefined4 *param_1,size_t param_2,int param_3,int param_4)

{
  if (param_4 + param_2 == 0) {
    FUN_10012ab9(param_1);
  }
  else {
    FUN_10012b03(param_1,param_4 + param_2);
    FID_conflict__memcpy((void *)*param_1,(void *)(*(int *)this + param_3),param_2);
  }
  return;
}


