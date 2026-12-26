
/* ==== FUN_100046c0 @ 100046c0 ==== 
 * signature: undefined4 * __thiscall FUN_100046c0(void * this, byte param_1)
 * body: 100046c0-100046de
 */

undefined4 * __thiscall FUN_100046c0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1001f91c;
  if ((param_1 & 1) != 0) {
    FUN_10017017(this);
  }
  return this;
}


