
/* ==== FUN_100013b0 @ 100013b0 ==== 
 * signature: undefined4 __thiscall FUN_100013b0(void * this, undefined1 param_1)
 * body: 100013b0-100013d8
 */

undefined4 __thiscall FUN_100013b0(void *this,undefined1 param_1)

{
  if ((*(int *)((int)this + 4) != 0) && (*(uint *)((int)this + 0xc) < *(uint *)((int)this + 8))) {
    *(undefined1 *)(*(uint *)((int)this + 0xc) + *(int *)((int)this + 4)) = param_1;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    return 0;
  }
  return 0x80040001;
}


