
/* ==== FUN_004cc698 @ 004cc698 ==== 
 * signature: uint __stdcall FUN_004cc698(ushort param_1, ushort param_2)
 * body: 004cc698-004cc6b1
 */

uint FUN_004cc698(ushort param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_1 * (uint)param_2 + 0x1f;
  return CONCAT22((ushort)(uVar1 >> 0x13),(short)(uVar1 >> 3)) & 0xfffffffc;
}


