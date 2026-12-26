
/* ==== FUN_10001530 @ 10001530 ==== 
 * signature: undefined4 * __thiscall FUN_10001530(void * this, undefined4 param_1)
 * body: 10001530-1000154e
 */

undefined4 * __thiscall FUN_10001530(void *this,undefined4 param_1)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 0x1004) = 0;
  *(undefined4 *)((int)this + 0x1008) = 0;
  *(undefined4 *)((int)this + 0x100c) = 0;
  return this;
}


