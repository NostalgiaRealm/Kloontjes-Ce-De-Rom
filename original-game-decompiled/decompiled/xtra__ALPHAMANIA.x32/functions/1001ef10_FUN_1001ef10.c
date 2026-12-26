
/* ==== FUN_1001ef10 @ 1001ef10 ==== 
 * signature: undefined4 * __thiscall FUN_1001ef10(void * this, int param_1, undefined4 param_2)
 * body: 1001ef10-1001ef3c
 */

undefined4 * __thiscall FUN_1001ef10(void *this,int param_1,undefined4 param_2)

{
  FUN_10001740(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_10033808;
  *(undefined4 *)((int)this + 0x8c) = 2;
  return this;
}


