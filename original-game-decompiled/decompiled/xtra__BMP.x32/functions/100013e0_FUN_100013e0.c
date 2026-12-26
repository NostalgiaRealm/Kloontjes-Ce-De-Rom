
/* ==== FUN_100013e0 @ 100013e0 ==== 
 * signature: undefined4 __thiscall FUN_100013e0(void * this, undefined1 * param_1)
 * body: 100013e0-10001404
 */

undefined4 __thiscall FUN_100013e0(void *this,undefined1 *param_1)

{
  if ((*(int *)((int)this + 4) != 0) && (*(uint *)((int)this + 0xc) < *(uint *)((int)this + 8))) {
    *param_1 = *(undefined1 *)(*(uint *)((int)this + 0xc) + *(int *)((int)this + 4));
    return 0;
  }
  return 0x80040001;
}


