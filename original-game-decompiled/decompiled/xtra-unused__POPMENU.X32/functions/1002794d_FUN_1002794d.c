
/* ==== FUN_1002794d @ 1002794d ==== 
 * signature: undefined4 __thiscall FUN_1002794d(void * this, int param_1)
 * body: 1002794d-1002799a
 */

undefined4 __thiscall FUN_1002794d(void *this,int param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 < 3) || (0x60 < param_1)) {
    local_8 = 0xffffe0aa;
  }
  else {
    *(int *)((int)this + 0x438) = param_1;
  }
  return local_8;
}


