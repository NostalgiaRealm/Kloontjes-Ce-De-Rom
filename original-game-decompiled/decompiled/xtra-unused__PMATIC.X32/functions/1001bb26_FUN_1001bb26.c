
/* ==== FUN_1001bb26 @ 1001bb26 ==== 
 * signature: undefined __thiscall FUN_1001bb26(void * this, undefined4 * param_1, size_t param_2, int param_3, int param_4)
 * body: 1001bb26-1001bb65
 */

void __thiscall FUN_1001bb26(void *this,undefined4 *param_1,size_t param_2,int param_3,int param_4)

{
  if (param_4 + param_2 == 0) {
    FUN_1001ba89(param_1);
  }
  else {
    FUN_1001bad3(param_1,param_4 + param_2);
    FID_conflict__memcpy((void *)*param_1,(void *)(*(int *)this + param_3),param_2);
  }
  return;
}


