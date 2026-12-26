
/* ==== FUN_1000e18c @ 1000e18c ==== 
 * signature: void * __thiscall FUN_1000e18c(void * this, byte param_1)
 * body: 1000e18c-1000e1a6
 */

void * __thiscall FUN_1000e18c(void *this,byte param_1)

{
  FUN_1001ddc6();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


