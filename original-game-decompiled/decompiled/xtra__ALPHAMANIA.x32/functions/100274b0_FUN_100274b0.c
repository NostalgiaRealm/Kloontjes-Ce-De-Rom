
/* ==== FUN_100274b0 @ 100274b0 ==== 
 * signature: ios * __thiscall FUN_100274b0(void * this, byte param_1)
 * body: 100274b0-100274cd
 */

ios * __thiscall FUN_100274b0(void *this,byte param_1)

{
  ios::~ios(this);
  if ((param_1 & 1) != 0) {
    FUN_100253b0(this);
  }
  return this;
}


