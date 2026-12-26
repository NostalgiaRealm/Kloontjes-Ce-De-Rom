
/* ==== FUN_1001d020 @ 1001d020 ==== 
 * signature: undefined4 * __thiscall FUN_1001d020(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5)
 * body: 1001d020-1001d060
 */

undefined4 * __thiscall
FUN_1001d020(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  FUN_1001b930(this,param_2,param_3,param_4,param_5);
  *(undefined ***)this = &PTR_FUN_10033730;
  FUN_100208d0(*(void **)((int)this + 4),param_1,(int)this + 0x24);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  return this;
}


