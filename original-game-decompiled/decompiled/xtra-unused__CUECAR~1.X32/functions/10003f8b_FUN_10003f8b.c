
/* ==== FUN_10003f8b @ 10003f8b ==== 
 * signature: undefined4 * __thiscall FUN_10003f8b(void * this, byte param_1)
 * body: 10003f8b-10003fa6
 */

undefined4 * __thiscall FUN_10003f8b(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_10014ae4;
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


