
/* ==== FUN_004098e5 @ 004098e5 ==== 
 * signature: undefined __stdcall FUN_004098e5(int param_1)
 * body: 004098e5-00409940
 */

void FUN_004098e5(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)(param_1 + 0x42);
  pbVar3 = (byte *)*puVar1;
  bVar2 = *pbVar3;
  *puVar1 = pbVar3 + 1;
  uVar4 = (uint)pbVar3[1] << 8;
  *puVar1 = pbVar3 + 2;
  uVar5 = (uint)pbVar3[2];
  *puVar1 = pbVar3 + 3;
  *(uint *)(param_1 + 0x2e) = (uint)bVar2 << 0x10 | uVar4 | uVar5;
  *(uint *)(param_1 + 0x32) =
       ((((uint)bVar2 << 0x10 & 0xf80000) >> 3 | uVar4 & 0xf800) >> 3 | uVar5 & 0xf8) >> 3;
  return;
}


