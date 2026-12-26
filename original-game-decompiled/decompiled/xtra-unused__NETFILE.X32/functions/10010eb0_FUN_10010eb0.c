
/* ==== FUN_10010eb0 @ 10010eb0 ==== 
 * signature: uint __cdecl FUN_10010eb0(ushort param_1)
 * body: 10010eb0-10010ef1
 */

uint __cdecl FUN_10010eb0(ushort param_1)

{
  uint in_EAX;
  
  if ((100 < param_1) && (in_EAX = FUN_10010f00(param_1), (short)in_EAX != 0)) {
    return in_EAX;
  }
  if ((ushort)((uint)param_1 % 100) < 0x5b) {
    return (uint)*(ushort *)(&DAT_1001bc88 + ((uint)param_1 % 100) * 6);
  }
  return in_EAX & 0xffff0000;
}


