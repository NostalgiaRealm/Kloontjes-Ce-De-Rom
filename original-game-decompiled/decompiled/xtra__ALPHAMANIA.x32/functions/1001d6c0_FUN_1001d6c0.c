
/* ==== FUN_1001d6c0 @ 1001d6c0 ==== 
 * signature: undefined4 * __thiscall FUN_1001d6c0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5)
 * body: 1001d6c0-1001d6ff
 */

undefined4 * __thiscall
FUN_1001d6c0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  FUN_1001b930(this,param_2,param_3,param_4,param_5);
  *(undefined ***)this = &PTR_FUN_10033760;
  FUN_10020870(*(void **)((int)this + 4),param_1,(int)this + 0x20);
  *(undefined4 *)((int)this + 0x1c) = 0;
  return this;
}


