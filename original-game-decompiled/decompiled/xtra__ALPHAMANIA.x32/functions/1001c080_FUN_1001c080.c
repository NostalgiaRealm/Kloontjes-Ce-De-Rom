
/* ==== FUN_1001c080 @ 1001c080 ==== 
 * signature: undefined4 * __thiscall FUN_1001c080(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1001c080-1001c0b1
 */

undefined4 * __thiscall
FUN_1001c080(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x10) = param_4;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 8) = param_5;
  return this;
}


