
/* ==== FUN_1001db20 @ 1001db20 ==== 
 * signature: undefined4 * __thiscall FUN_1001db20(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5)
 * body: 1001db20-1001db5f
 */

undefined4 * __thiscall
FUN_1001db20(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  FUN_1001b930(this,param_2,param_3,param_4,param_5);
  *(undefined ***)this = &PTR_FUN_10033780;
  FUN_100208b0(*(void **)((int)this + 4),param_1,(int)this + 0x20);
  *(undefined4 *)((int)this + 0x1c) = 0;
  return this;
}


