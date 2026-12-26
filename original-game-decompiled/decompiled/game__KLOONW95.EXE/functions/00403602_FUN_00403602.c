
/* ==== FUN_00403602 @ 00403602 ==== 
 * signature: uint __stdcall FUN_00403602(undefined4 * param_1)
 * body: 00403602-00403622
 */

uint FUN_00403602(undefined4 *param_1)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = *(short *)*param_1;
  if (sVar1 == 0) {
    uVar2 = (uint)(byte)(1 - (*(int *)((short *)*param_1 + 0x1b) == 0));
  }
  else {
    uVar2 = (uint)(uint3)(int3)(char)((ushort)sVar1 >> 8) << 8;
  }
  return uVar2;
}


