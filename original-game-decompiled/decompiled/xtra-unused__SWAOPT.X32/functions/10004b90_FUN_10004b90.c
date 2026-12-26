
/* ==== FUN_10004b90 @ 10004b90 ==== 
 * signature: undefined4 * __thiscall FUN_10004b90(void * this, byte param_1)
 * body: 10004b90-10004bbe
 */

undefined4 * __thiscall FUN_10004b90(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10014900;
  if (*(int *)((int)this + 4) != 0) {
    FUN_100059f0(*(int *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_100059f0((int)this);
  }
  return this;
}


