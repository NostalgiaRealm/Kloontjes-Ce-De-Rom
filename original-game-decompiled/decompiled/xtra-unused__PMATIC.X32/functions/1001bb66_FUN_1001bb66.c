
/* ==== FUN_1001bb66 @ 1001bb66 ==== 
 * signature: undefined4 * __thiscall FUN_1001bb66(void * this, uint * param_1)
 * body: 1001bb66-1001bbab
 */

undefined4 * __thiscall FUN_1001bb66(void *this,uint *param_1)

{
  size_t _Size;
  
  _Size = 0;
  if (param_1 != (uint *)0x0) {
    _Size = FUN_10014460(param_1);
  }
  if (_Size == 0) {
    FUN_1001ba89(this);
  }
  else {
    FUN_1001bad3(this,_Size);
    FID_conflict__memcpy(*(void **)this,param_1,_Size);
  }
  return this;
}


