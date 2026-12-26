
/* ==== FUN_100019c0 @ 100019c0 ==== 
 * signature: undefined4 * __thiscall FUN_100019c0(void * this, byte param_1)
 * body: 100019c0-100019de
 */

undefined4 * __thiscall FUN_100019c0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_100250d0;
  if ((param_1 & 1) != 0) {
    FUN_1000b78a((int)this);
  }
  return this;
}


