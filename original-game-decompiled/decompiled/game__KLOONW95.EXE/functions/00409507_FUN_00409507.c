
/* ==== FUN_00409507 @ 00409507 ==== 
 * signature: undefined __stdcall FUN_00409507(int param_1, undefined4 param_2)
 * body: 00409507-0040956c
 */

void FUN_00409507(int param_1,undefined4 param_2)

{
  short *psVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  byte *pbVar6;
  byte bVar7;
  
  psVar1 = (short *)(param_1 + 0x5c);
  bVar7 = (**(code **)(param_1 + 0x24))(param_2,*(undefined4 *)(param_1 + 0x3e));
  pbVar6 = *(byte **)(param_1 + 0x58);
  bVar2 = (&DAT_00527094)[*psVar1];
  bVar3 = (&DAT_00527090)[*psVar1 == 0];
  bVar4 = *pbVar6;
  *pbVar6 = bVar3 & bVar4;
  *pbVar6 = (&DAT_00527090)[*psVar1] & (bVar7 & 0xf) << (bVar2 & 0x1f) | bVar3 & bVar4;
  sVar5 = *psVar1;
  *psVar1 = sVar5 + 1;
  if ((short)(sVar5 + 1) == 2) {
    *psVar1 = 0;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  return;
}


