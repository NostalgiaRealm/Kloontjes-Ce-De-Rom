
/* ==== FUN_004093fc @ 004093fc ==== 
 * signature: uint __stdcall FUN_004093fc(int param_1)
 * body: 004093fc-0040943e
 */

uint FUN_004093fc(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = **(byte **)(param_1 + 0x4c);
  *(byte **)(param_1 + 0x4c) = *(byte **)(param_1 + 0x4c) + 1;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x36) + 2 + (short)(ushort)bVar2 * 8);
  return (pbVar1[2] & 0xf8 | (*pbVar1 & 0xf8) << 5) << 2 | (uint)(pbVar1[4] >> 3);
}


