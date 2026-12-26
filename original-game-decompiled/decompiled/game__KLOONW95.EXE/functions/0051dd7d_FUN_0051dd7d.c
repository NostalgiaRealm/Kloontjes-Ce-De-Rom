
/* ==== FUN_0051dd7d @ 0051dd7d ==== 
 * signature: uint __stdcall FUN_0051dd7d(int param_1, ushort param_2)
 * body: 0051dd7d-0051ddc5
 */

uint FUN_0051dd7d(int param_1,ushort param_2)

{
  uint uVar1;
  
  uVar1 = (short)(param_2 & *(short *)(param_1 + 0x97a) - 1U) * 0xb2;
  *(undefined4 *)(uVar1 + 0x97c + param_1) = 1;
  if (DAT_00535a04 != 0) {
    uVar1 = FUN_0050d410(DAT_00535a04);
  }
  return uVar1 & 0xffff0000;
}


