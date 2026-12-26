
/* ==== FUN_1001aa56 @ 1001aa56 ==== 
 * signature: undefined4 * __thiscall FUN_1001aa56(void * this, void * param_1, size_t param_2)
 * body: 1001aa56-1001aa88
 */

undefined4 * __thiscall FUN_1001aa56(void *this,void *param_1,size_t param_2)

{
  if (param_2 == 0) {
    FUN_1001ba89(this);
  }
  else {
    FUN_1001bad3(this,param_2);
    FID_conflict__memcpy(*(void **)this,param_1,param_2);
  }
  return this;
}


