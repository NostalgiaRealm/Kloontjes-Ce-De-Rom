
/* ==== FUN_100117c7 @ 100117c7 ==== 
 * signature: void * __thiscall FUN_100117c7(void * this, byte param_1)
 * body: 100117c7-100117e1
 */

void * __thiscall FUN_100117c7(void *this,byte param_1)

{
  FUN_100117e2();
  if ((param_1 & 1) != 0) {
    CNoTrackObject::operator_delete(this);
  }
  return this;
}


