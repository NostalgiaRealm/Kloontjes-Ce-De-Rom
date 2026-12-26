
/* ==== FUN_10023640 @ 10023640 ==== 
 * signature: undefined4 * __thiscall FUN_10023640(void * this, int param_1, undefined4 param_2)
 * body: 10023640-100236a4
 */

undefined4 * __thiscall FUN_10023640(void *this,int param_1,undefined4 param_2)

{
  FUN_10001740(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_10033850;
  *(undefined4 *)((int)this + 0x8c) = 1;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0x9c) = 1;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xac) = 0xfffe;
  *(undefined4 *)((int)this + 0xb0) = 0xfffe;
  return this;
}


