
/* ==== FUN_1001c1c4 @ 1001c1c4 ==== 
 * signature: void * __thiscall FUN_1001c1c4(void * this, byte param_1)
 * body: 1001c1c4-1001c1de
 */

void * __thiscall FUN_1001c1c4(void *this,byte param_1)

{
  FUN_1001c1df();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


