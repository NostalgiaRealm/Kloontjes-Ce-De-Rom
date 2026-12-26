
/* ==== FUN_10032e30 @ 10032e30 ==== 
 * signature: ios * __thiscall FUN_10032e30(void * this, byte param_1)
 * body: 10032e30-10032e4d
 */

ios * __thiscall FUN_10032e30(void *this,byte param_1)

{
  ios::~ios(this);
  if ((param_1 & 1) != 0) {
    FUN_100320a0(this);
  }
  return this;
}


