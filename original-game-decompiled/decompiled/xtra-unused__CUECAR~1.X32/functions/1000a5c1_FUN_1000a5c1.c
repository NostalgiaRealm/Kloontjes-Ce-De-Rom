
/* ==== FUN_1000a5c1 @ 1000a5c1 ==== 
 * signature: LPVOID __thiscall FUN_1000a5c1(void * this, byte param_1)
 * body: 1000a5c1-1000a5de
 */

LPVOID __thiscall FUN_1000a5c1(void *this,byte param_1)

{
  FID_conflict__CPtrList();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}


