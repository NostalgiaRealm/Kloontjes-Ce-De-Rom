
/* ==== FUN_0050d2e2 @ 0050d2e2 ==== 
 * signature: undefined __fastcall FUN_0050d2e2(undefined4 param_1, undefined4 param_2)
 * body: 0050d2e2-0050d2e3
 */

void __fastcall FUN_0050d2e2(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  undefined4 in_EAX;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar6;
  undefined3 uVar5;
  
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  pbVar3 = (byte *)CONCAT31(uVar5,0xd2);
  bVar6 = (byte)param_1;
  bVar2 = (bVar6 & 0x1f) % 9;
  *pbVar3 = *pbVar3 << bVar2 |
            (byte)(CONCAT11(CARRY1((byte)((uint)param_1 >> 8),bVar6),*pbVar3) >> 9 - bVar2);
  pbVar4 = (byte *)CONCAT31(uVar5,0xd2);
  bVar6 = (bVar6 & 0x1f) % 9;
  bVar2 = *pbVar4;
  *pbVar4 = bVar2 << bVar6 |
            (byte)(CONCAT11(CARRY1((byte)((uint)param_2 >> 8),(byte)param_2),bVar2) >> 9 - bVar6);
  pcVar1 = (code *)swi(3);
  (*pcVar1)(pbVar3);
  return;
}


