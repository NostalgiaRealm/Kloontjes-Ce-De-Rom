
/* ==== FUN_10027649 @ 10027649 ==== 
 * signature: undefined4 __thiscall FUN_10027649(void * this, int param_1)
 * body: 10027649-10027696
 */

undefined4 __thiscall FUN_10027649(void *this,int param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 < 0) || (2 < param_1)) {
    local_8 = 0xffffe0aa;
  }
  else {
    *(int *)((int)this + 0x444) = param_1;
  }
  return local_8;
}


