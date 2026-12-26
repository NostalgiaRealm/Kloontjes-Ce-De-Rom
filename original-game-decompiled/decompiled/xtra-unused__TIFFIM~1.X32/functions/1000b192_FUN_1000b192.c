
/* ==== FUN_1000b192 @ 1000b192 ==== 
 * signature: undefined __fastcall FUN_1000b192(undefined4 param_1, byte param_2)
 * body: 1000b192-1000b193
 */

void __fastcall FUN_1000b192(undefined4 param_1,byte param_2)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  uint in_EAX;
  byte *pbVar4;
  byte bVar5;
  
  pbVar4 = (byte *)(in_EAX | 0xdd1000af);
  *pbVar4 = *pbVar4 + param_2;
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 + param_2;
  bVar3 = (byte)(in_EAX >> 8);
  bVar5 = param_2 + bVar3 + CARRY1(bVar1,param_2);
  pbVar4 = (byte *)((uint)pbVar4 & 0xffffff00);
  cRamdd1000af = cRamdd1000af + (char)param_1 +
                 (CARRY1(param_2,bVar3) || CARRY1(param_2 + bVar3,CARRY1(bVar1,param_2)));
  *pbVar4 = *pbVar4 + bVar5;
  bVar1 = *pbVar4;
  *pbVar4 = *pbVar4 + bVar5;
  cRam781000b1 = cRam781000b1 + (char)((uint)param_1 >> 8) +
                 (CARRY1(bVar5,bVar3) || CARRY1(bVar5 + bVar3,CARRY1(bVar1,bVar5)));
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


