
/* ==== FUN_10011a86 @ 10011a86 ==== 
 * signature: undefined4 * __thiscall FUN_10011a86(void * this, void * param_1, size_t param_2)
 * body: 10011a86-10011ab8
 */

undefined4 * __thiscall FUN_10011a86(void *this,void *param_1,size_t param_2)

{
  if (param_2 == 0) {
    FUN_10012ab9(this);
  }
  else {
    FUN_10012b03(this,param_2);
    FID_conflict__memcpy(*(void **)this,param_1,param_2);
  }
  return this;
}


