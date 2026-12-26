
/* ==== FUN_10021155 @ 10021155 ==== 
 * signature: undefined __fastcall FUN_10021155(undefined4 param_1, undefined4 param_2)
 * body: 10021155-10021157
 */

void __fastcall FUN_10021155(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar4;
  byte *in_EAX;
  byte bVar5;
  byte *pbVar6;
  int unaff_ESI;
  int unaff_EDI;
  char in_CF;
  bool bVar7;
  bool bVar8;
  
  bVar5 = ((char)param_2 - *in_EAX) - in_CF;
  pbVar6 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),bVar5 + *in_EAX);
  bVar4 = (byte)in_EAX;
  bVar7 = CARRY1(*pbVar6,bVar4) || CARRY1(*pbVar6 + bVar4,CARRY1(bVar5,*in_EAX));
  *pbVar6 = *pbVar6 + bVar4 + CARRY1(bVar5,*in_EAX);
  pbVar1 = (byte *)(unaff_EDI + -0x78effdf0);
  bVar8 = CARRY1(*pbVar1,bVar4) || CARRY1(*pbVar1 + bVar4,bVar7);
  *pbVar1 = *pbVar1 + bVar4 + bVar7;
  bVar5 = *pbVar6;
  bVar2 = *pbVar6;
  *pbVar6 = bVar2 + bVar4 + bVar8;
  *(char *)(unaff_ESI + 0x100210) =
       *(char *)(unaff_ESI + 0x100210) + (char)((uint)param_2 >> 8) +
       (CARRY1(bVar5,bVar4) || CARRY1(bVar2 + bVar4,bVar8));
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


