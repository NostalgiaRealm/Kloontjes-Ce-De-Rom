
/* ==== FUN_100018d0 @ 100018d0 ==== 
 * signature: undefined4 __thiscall FUN_100018d0(void * this, uint param_1)
 * body: 100018d0-100018f4
 */

undefined4 __thiscall FUN_100018d0(void *this,uint param_1)

{
  if ((uint)(*(int *)((int)this + 4) - *(int *)((int)this + 8)) < param_1) {
    return 0xffffffff;
  }
  *(uint *)((int)this + 8) = param_1 + *(int *)((int)this + 8);
  return 0;
}


