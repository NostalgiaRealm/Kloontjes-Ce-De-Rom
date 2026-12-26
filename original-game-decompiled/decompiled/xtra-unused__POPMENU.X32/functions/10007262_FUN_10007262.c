
/* ==== FUN_10007262 @ 10007262 ==== 
 * signature: undefined4 __thiscall FUN_10007262(void * this, ushort param_1)
 * body: 10007262-100072bf
 */

undefined4 __thiscall FUN_10007262(void *this,ushort param_1)

{
  undefined4 local_8;
  
  if ((param_1 < 3) || (0x60 < param_1)) {
    local_8 = 0;
  }
  else {
    *(ushort *)((int)this + 0x112) = param_1;
    local_8 = 1;
  }
  return local_8;
}


