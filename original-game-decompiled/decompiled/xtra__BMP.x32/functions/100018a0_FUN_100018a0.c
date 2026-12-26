
/* ==== FUN_100018a0 @ 100018a0 ==== 
 * signature: undefined4 __thiscall FUN_100018a0(void * this, undefined1 * param_1)
 * body: 100018a0-100018c2
 */

undefined4 __thiscall FUN_100018a0(void *this,undefined1 *param_1)

{
  if (*(uint *)((int)this + 4) <= *(uint *)((int)this + 8)) {
    return 0xffffffff;
  }
  *param_1 = *(undefined1 *)(*(int *)this + *(uint *)((int)this + 8));
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return 0;
}


