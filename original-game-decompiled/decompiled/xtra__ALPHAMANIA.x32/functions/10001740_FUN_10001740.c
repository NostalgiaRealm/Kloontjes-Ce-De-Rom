
/* ==== FUN_10001740 @ 10001740 ==== 
 * signature: undefined4 * __thiscall FUN_10001740(void * this, int param_1, undefined4 param_2)
 * body: 10001740-10001777
 */

undefined4 * __thiscall FUN_10001740(void *this,int param_1,undefined4 param_2)

{
  FUN_10003e50(this,param_1);
  *(undefined ***)this = &PTR_FUN_10033010;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x88) = param_2;
  *(undefined4 *)((int)this + 0x68) = 0xffffffff;
  return this;
}


