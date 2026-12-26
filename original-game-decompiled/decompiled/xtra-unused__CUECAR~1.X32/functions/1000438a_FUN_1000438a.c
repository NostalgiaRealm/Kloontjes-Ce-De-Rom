
/* ==== FUN_1000438a @ 1000438a ==== 
 * signature: void * __thiscall FUN_1000438a(void * this, byte param_1)
 * body: 1000438a-100043a4
 */

void * __thiscall FUN_1000438a(void *this,byte param_1)

{
  FUN_1001331e();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


