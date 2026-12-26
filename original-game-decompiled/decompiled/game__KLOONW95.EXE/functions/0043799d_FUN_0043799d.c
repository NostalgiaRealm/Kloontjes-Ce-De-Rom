
/* ==== FUN_0043799d @ 0043799d ==== 
 * signature: int __stdcall FUN_0043799d(ushort param_1)
 * body: 0043799d-004379be
 */

int FUN_0043799d(ushort param_1)

{
  undefined4 in_EAX;
  int iVar1;
  
  iVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),4);
  if (4 < param_1) {
    iVar1 = (-(uint)(0x10 < param_1) & 0xf0) + 0x10;
  }
  return iVar1;
}


