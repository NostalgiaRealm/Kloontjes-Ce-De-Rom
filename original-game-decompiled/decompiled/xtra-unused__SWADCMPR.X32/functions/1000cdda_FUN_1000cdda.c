
/* ==== FUN_1000cdda @ 1000cdda ==== 
 * signature: undefined __stdcall FUN_1000cdda(void)
 * body: 1000cdda-1000cddb
 */

void FUN_1000cdda(void)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  byte bVar6;
  int extraout_ECX;
  byte unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  byte in_CF;
  bool bVar7;
  
  pcVar5 = (code *)swi(0);
  (*pcVar5)();
  pbVar1 = (byte *)(unaff_EBP + extraout_ECX * 8);
  bVar7 = CARRY1(*pbVar1,unaff_BL) || CARRY1(*pbVar1 + unaff_BL,in_CF);
  *pbVar1 = *pbVar1 + unaff_BL + in_CF;
  pbVar1 = (byte *)(unaff_EBP + extraout_ECX * 8);
  bVar3 = *pbVar1;
  bVar6 = (byte)((uint)extraout_ECX >> 8);
  bVar4 = *pbVar1 + bVar6;
  *pbVar1 = bVar4 + bVar7;
  pcVar2 = (char *)(unaff_EBP + extraout_ECX * 8);
  *pcVar2 = *pcVar2 + unaff_BH + (CARRY1(bVar3,bVar6) || CARRY1(bVar4,bVar7));
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


