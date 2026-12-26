
/* ==== FUN_100072c0 @ 100072c0 ==== 
 * signature: undefined4 __thiscall FUN_100072c0(void * this, ushort param_1)
 * body: 100072c0-1000731a
 */

undefined4 __thiscall FUN_100072c0(void *this,ushort param_1)

{
  undefined4 local_8;
  
  if ((param_1 == 0) || (0x20 < param_1)) {
    local_8 = 0;
  }
  else {
    *(ushort *)((int)this + 0x10) = param_1;
    local_8 = 1;
  }
  return local_8;
}


