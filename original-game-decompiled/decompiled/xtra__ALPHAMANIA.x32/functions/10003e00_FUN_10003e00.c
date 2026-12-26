
/* ==== FUN_10003e00 @ 10003e00 ==== 
 * signature: undefined4 * __thiscall FUN_10003e00(void * this, int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 10003e00-10003e4b
 */

undefined4 * __thiscall
FUN_10003e00(void *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_100013f0(this,param_1,param_2,param_3,param_4,param_5);
  FUN_1001b7e0((void *)((int)this + 0x70),param_5);
  *(undefined ***)this = &PTR_FUN_10033088;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  return this;
}


