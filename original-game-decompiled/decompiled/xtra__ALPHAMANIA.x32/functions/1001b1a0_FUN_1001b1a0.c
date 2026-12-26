
/* ==== FUN_1001b1a0 @ 1001b1a0 ==== 
 * signature: undefined4 * __thiscall FUN_1001b1a0(void * this, undefined4 param_1)
 * body: 1001b1a0-1001b1c9
 */

undefined4 * __thiscall FUN_1001b1a0(void *this,undefined4 param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x6c) = param_1;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 1;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 1;
  *(undefined4 *)((int)this + 0x68) = 0;
  return this;
}


