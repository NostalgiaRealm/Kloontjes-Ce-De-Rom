
/* ==== FUN_1000d35a @ 1000d35a ==== 
 * signature: undefined __fastcall FUN_1000d35a(uint param_1, int param_2)
 * body: 1000d35a-1000d35b
 */

void __fastcall FUN_1000d35a(uint param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  code *pcVar5;
  byte bVar6;
  uint *in_EAX;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  char cVar11;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  byte in_CF;
  bool bVar12;
  byte bVar13;
  byte *pbVar10;
  
  uVar7 = param_1 + in_CF;
  pcVar1 = (char *)(uVar7 + 0xd1a71000 + param_2 * 8);
  cVar11 = (char)((uint)unaff_EBX >> 8);
  *pcVar1 = *pcVar1 + cVar11 + CARRY4(param_1,(uint)in_CF);
  bVar8 = (byte)param_2;
  *(byte *)in_EAX = (byte)*in_EAX + bVar8;
  uVar3 = *in_EAX;
  *in_EAX = *in_EAX << 1 | (uint)((int)uVar3 < 0);
  *(char *)(unaff_EBP + -0x1fefff2f) =
       *(char *)(unaff_EBP + -0x1fefff2f) + (char)((uint)param_2 >> 8) + ((int)uVar3 < 0);
  uVar3 = *in_EAX;
  *in_EAX = *in_EAX << 1 | (uint)((int)uVar3 < 0);
  bVar9 = (byte)unaff_EBX;
  pbVar10 = (byte *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(cVar11 + (char)((uint)in_EAX >> 8) + ((int)uVar3 < 0),bVar9));
  bVar12 = (int)*in_EAX < 0;
  *in_EAX = *in_EAX << 1 | (uint)bVar12;
  bVar2 = *pbVar10;
  bVar13 = *pbVar10;
  *pbVar10 = bVar13 + bVar8 + bVar12;
  bVar6 = (byte)uVar7 & 7;
  *(byte *)in_EAX = (byte)*in_EAX << bVar6 | (byte)*in_EAX >> 8 - bVar6;
  bVar4 = (uVar7 & 0x1f) == 0;
  bVar13 = bVar4 * (CARRY1(bVar2,bVar8) || CARRY1(bVar13 + bVar8,bVar12)) |
           !bVar4 * ((*in_EAX & 1) != 0);
  bVar12 = CARRY1(bRam461000d2,bVar9);
  bVar9 = bRam461000d2 + bVar9;
  bRam461000d2 = bVar9 + bVar13;
  bVar2 = (byte)uVar7 & 7;
  *(byte *)in_EAX = (byte)*in_EAX << bVar2 | (byte)*in_EAX >> 8 - bVar2;
  bVar4 = (uVar7 & 0x1f) == 0;
  *(char *)(unaff_ESI + -0x33efff2e) =
       *(char *)(unaff_ESI + -0x33efff2e) + (char)in_EAX +
       (bVar4 * (bVar12 || CARRY1(bVar9,bVar13)) | !bVar4 * ((*in_EAX & 1) != 0));
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


