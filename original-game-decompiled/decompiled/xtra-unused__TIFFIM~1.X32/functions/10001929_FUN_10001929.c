
/* ==== FUN_10001929 @ 10001929 ==== 
 * signature: undefined __fastcall FUN_10001929(undefined4 param_1, byte param_2)
 * body: 10001929-1000192b
 */

void __fastcall FUN_10001929(undefined4 param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  uint in_EAX;
  byte *pbVar5;
  byte bVar6;
  byte *unaff_EBX;
  int unaff_EDI;
  int in_GS_OFFSET;
  bool bVar7;
  
  pbVar5 = (byte *)(in_EAX & 0x2f100018);
  bVar1 = *pbVar5;
  bVar4 = (byte)pbVar5;
  *pbVar5 = *pbVar5 - bVar4;
  bVar6 = (byte)((uint)param_1 >> 8);
  bVar2 = *unaff_EBX + bVar6;
  bVar7 = CARRY1(*unaff_EBX,bVar6) || CARRY1(bVar2,bVar1 < bVar4);
  *unaff_EBX = bVar2 + (bVar1 < bVar4);
  bVar1 = *pbVar5;
  bVar2 = *pbVar5;
  *pbVar5 = (bVar2 - bVar4) - bVar7;
  *(char *)(unaff_EDI + 0x18) =
       *(char *)(unaff_EDI + 0x18) + (char)unaff_EBX +
       (bVar1 < bVar4 || (byte)(bVar2 - bVar4) < bVar7);
  *pbVar5 = *pbVar5 + param_2;
  out(0x17,bVar4);
  *pbVar5 = *pbVar5 + param_2;
  out(0x17,bVar4);
  bVar1 = *pbVar5;
  *pbVar5 = *pbVar5 + param_2;
  pbVar5[in_GS_OFFSET] = (pbVar5[in_GS_OFFSET] - bVar4) - CARRY1(bVar1,param_2);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


