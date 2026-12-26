
/* ==== FUN_1001c2e1 @ 1001c2e1 ==== 
 * signature: void * __thiscall FUN_1001c2e1(void * this, byte param_1)
 * body: 1001c2e1-1001c2fb
 */

void * __thiscall FUN_1001c2e1(void *this,byte param_1)

{
  FUN_1001c2fc();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


