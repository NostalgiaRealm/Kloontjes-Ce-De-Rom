
/* ==== FUN_100118e4 @ 100118e4 ==== 
 * signature: void * __thiscall FUN_100118e4(void * this, byte param_1)
 * body: 100118e4-100118fe
 */

void * __thiscall FUN_100118e4(void *this,byte param_1)

{
  FUN_100118ff();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


