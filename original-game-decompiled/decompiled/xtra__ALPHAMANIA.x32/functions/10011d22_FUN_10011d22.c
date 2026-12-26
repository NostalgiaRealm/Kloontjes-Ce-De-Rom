
/* ==== FUN_10011d22 @ 10011d22 ==== 
 * signature: undefined __fastcall FUN_10011d22(byte param_1, uint param_2)
 * body: 10011d22-10011d23
 */

void __fastcall FUN_10011d22(byte param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  char cVar6;
  undefined4 in_EAX;
  uint *puVar7;
  byte *pbVar8;
  byte unaff_BL;
  byte unaff_BH;
  byte in_CF;
  bool bVar10;
  bool bVar11;
  char *pcVar9;
  
  cVar6 = (char)in_EAX;
  out((short)param_2,cVar6);
  cVar5 = (cVar6 - 1U) - in_CF;
  bVar10 = CARRY1(unaff_BL,unaff_BH) ||
           CARRY1(unaff_BL + unaff_BH,cVar6 == '\0' || (byte)(cVar6 - 1U) < in_CF);
  bVar3 = cVar5 - 1;
  bVar11 = cVar5 == '\0' || bVar3 < bVar10;
  pbVar8 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar3 - bVar10);
  bVar3 = *pbVar8;
  bVar1 = *pbVar8;
  *pbVar8 = bVar1 + param_1 + bVar11;
  puVar7 = (uint *)(pbVar8 + (-0x1d151001 -
                             (uint)(CARRY1(bVar3,param_1) || CARRY1(bVar1 + param_1,bVar11))));
  uVar2 = *puVar7;
  *puVar7 = *puVar7 + param_2;
  bVar10 = (uint *)0xcfeffee2 < puVar7 ||
           CARRY4((uint)((int)puVar7 + 0x3010011d),(uint)CARRY4(uVar2,param_2));
  pbVar8 = (byte *)((int)puVar7 + 0x3010011d) + CARRY4(uVar2,param_2);
  cVar5 = (char)pbVar8;
  bVar3 = cVar5 - 1;
  cVar6 = bVar3 - bVar10;
  pcVar9 = (char *)CONCAT31((int3)((uint)pbVar8 >> 8),cVar6);
  *pcVar9 = *pcVar9 + cVar6 + (cVar5 == '\0' || bVar3 < bVar10);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


