
/* ==== FUN_0043e269 @ 0043e269 ==== 
 * signature: uint __thiscall FUN_0043e269(void * this, ushort param_1)
 * body: 0043e269-0043e285
 */

uint __thiscall FUN_0043e269(void *this,ushort param_1)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffff0000;
  if (param_1 < *(ushort *)(DAT_00532760 + 4)) {
    uVar1 = FUN_0043c2a1(CONCAT22((short)((uint)this >> 0x10),param_1));
  }
  return uVar1;
}


