
/* ==== FUN_100278d7 @ 100278d7 ==== 
 * signature: undefined4 __thiscall FUN_100278d7(void * this, int param_1)
 * body: 100278d7-10027924
 */

undefined4 __thiscall FUN_100278d7(void *this,int param_1)

{
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 < 3) || (0x60 < param_1)) {
    local_8 = 0xffffe0aa;
  }
  else {
    *(int *)((int)this + 0x434) = param_1;
  }
  return local_8;
}


