
/* ==== FUN_100019d0 @ 100019d0 ==== 
 * signature: undefined4 * __thiscall FUN_100019d0(void * this, byte param_1)
 * body: 100019d0-100019ee
 */

undefined4 * __thiscall FUN_100019d0(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1002e0d0;
  if ((param_1 & 1) != 0) {
    FUN_10013ac6((int)this);
  }
  return this;
}


