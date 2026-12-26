
/* ==== FUN_00416f81 @ 00416f81 ==== 
 * signature: undefined __stdcall FUN_00416f81(short param_1)
 * body: 00416f81-00416fb0
 */

void FUN_00416f81(short param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(short *)(param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0x13 +
                   *DAT_0052a134);
  *pbVar1 = *pbVar1 | DAT_00531920;
  return;
}


