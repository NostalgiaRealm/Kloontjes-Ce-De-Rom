
/* ==== FUN_1000b500 @ 1000b500 ==== 
 * signature: uint __cdecl FUN_1000b500(ushort param_1)
 * body: 1000b500-1000b541
 */

uint __cdecl FUN_1000b500(ushort param_1)

{
  uint in_EAX;
  
  if ((100 < param_1) && (in_EAX = FUN_1000b550(param_1), (short)in_EAX != 0)) {
    return in_EAX;
  }
  if ((ushort)((uint)param_1 % 100) < 0x5b) {
    return (uint)*(ushort *)(&DAT_10016bc8 + ((uint)param_1 % 100) * 6);
  }
  return in_EAX & 0xffff0000;
}


