
/* ==== FUN_1000dbe9 @ 1000dbe9 ==== 
 * signature: undefined4 * __thiscall FUN_1000dbe9(void * this, byte param_1)
 * body: 1000dbe9-1000dc04
 */

undefined4 * __thiscall FUN_1000dbe9(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_1001f86c;
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


