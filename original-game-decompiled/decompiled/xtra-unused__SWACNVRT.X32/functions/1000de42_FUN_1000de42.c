
/* ==== FUN_1000de42 @ 1000de42 ==== 
 * signature: undefined __fastcall FUN_1000de42(uint * param_1, undefined4 param_2)
 * body: 1000de42-1000de43
 */

void __fastcall FUN_1000de42(uint *param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  code *pcVar3;
  byte bVar5;
  undefined4 in_EAX;
  byte *pbVar4;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar10;
  int unaff_EBX;
  int unaff_ESI;
  byte in_CF;
  bool bVar11;
  bool bVar12;
  int *piVar9;
  
  bVar5 = (byte)((uint)in_EAX >> 8);
  bVar2 = bVar5 + bRamb21000dd;
  bVar11 = CARRY1(bVar5,bRamb21000dd) || CARRY1(bVar2,in_CF);
  bVar7 = (byte)param_2;
  bVar5 = (byte)((uint)param_2 >> 8);
  bVar10 = bVar5 + bVar7;
  bVar12 = CARRY1(bVar5,bVar7) || CARRY1(bVar10,bVar11);
  bVar10 = bVar10 + bVar11;
  bVar6 = (byte)((uint)param_1 >> 8);
  bVar5 = bRamb21000dd + bVar6;
  bVar11 = CARRY1(bRamb21000dd,bVar6) || CARRY1(bVar5,bVar12);
  pbVar4 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                            CONCAT11(bVar2 + in_CF,bRamb21000dd)) >> 8),
                            bVar5 + bVar12);
  bVar5 = (byte)((uint)unaff_EBX >> 8);
  bVar2 = bVar7 + bVar5;
  bVar8 = bVar2 + bVar11;
  piVar9 = (int *)CONCAT31((int3)(CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar10,bVar7)) >>
                                 8),bVar8);
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 8);
  *pcVar1 = *pcVar1 + (char)param_1 + (CARRY1(bVar7,bVar5) || CARRY1(bVar2,bVar11));
  bVar2 = *pbVar4;
  *pbVar4 = *pbVar4 + bVar8;
  bVar5 = *pbVar4;
  bVar6 = *pbVar4;
  *pbVar4 = bVar6 + bVar10 + CARRY1(bVar2,bVar8);
  *(char *)(unaff_EBX + 0x1000dd) =
       *(char *)(unaff_EBX + 0x1000dd) + (char)param_1 +
       (CARRY1(bVar5,bVar10) || CARRY1(bVar6 + bVar10,CARRY1(bVar2,bVar8)));
  *piVar9 = (int)(pbVar4 + *piVar9);
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


