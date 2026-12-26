
/* ==== FUN_10012b96 @ 10012b96 ==== 
 * signature: undefined4 * __thiscall FUN_10012b96(void * this, uint * param_1)
 * body: 10012b96-10012bdb
 */

undefined4 * __thiscall FUN_10012b96(void *this,uint *param_1)

{
  size_t _Size;
  
  _Size = 0;
  if (param_1 != (uint *)0x0) {
    _Size = FUN_1000c114(param_1);
  }
  if (_Size == 0) {
    FUN_10012ab9(this);
  }
  else {
    FUN_10012b03(this,_Size);
    FID_conflict__memcpy(*(void **)this,param_1,_Size);
  }
  return this;
}


