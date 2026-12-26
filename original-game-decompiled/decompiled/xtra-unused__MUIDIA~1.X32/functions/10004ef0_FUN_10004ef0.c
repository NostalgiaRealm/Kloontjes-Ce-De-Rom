
/* ==== FUN_10004ef0 @ 10004ef0 ==== 
 * signature: undefined4 __thiscall FUN_10004ef0(void * this, int param_1)
 * body: 10004ef0-10004f0f
 */

undefined4 __thiscall FUN_10004ef0(void *this,int param_1)

{
  if ((-1 < param_1) && (param_1 < 6)) {
    *(int *)((int)this + 0x248) = param_1;
    return 0;
  }
  return 0x800407d8;
}


