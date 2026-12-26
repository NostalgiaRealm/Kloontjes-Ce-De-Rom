
/* ==== FUN_10004830 @ 10004830 ==== 
 * signature: undefined4 * __thiscall FUN_10004830(void * this, byte param_1)
 * body: 10004830-1000485e
 */

undefined4 * __thiscall FUN_10004830(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10020868;
  if (*(int *)((int)this + 4) != 0) {
    FUN_10013d60(*(int *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_10013d60((int)this);
  }
  return this;
}


