
/* ==== FUN_1001e6c0 @ 1001e6c0 ==== 
 * signature: undefined4 * __thiscall FUN_1001e6c0(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11)
 * body: 1001e6c0-1001e71d
 */

undefined4 * __thiscall
FUN_1001e6c0(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(int *)((int)this + 8) = param_3;
  *(int *)((int)this + 0xc) = param_4;
  *(int *)((int)this + 0x10) = param_4 * param_3;
  *(undefined4 *)this = param_11;
  *(undefined4 *)((int)this + 0x18) = param_5;
  *(undefined4 *)((int)this + 0x1c) = param_6;
  *(undefined4 *)((int)this + 0x20) = param_7;
  *(undefined4 *)((int)this + 0x24) = param_8;
  *(undefined4 *)((int)this + 0x28) = param_9;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return this;
}


