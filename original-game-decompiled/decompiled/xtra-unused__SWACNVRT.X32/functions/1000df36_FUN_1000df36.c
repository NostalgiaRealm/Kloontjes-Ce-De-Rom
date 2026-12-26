
/* ==== FUN_1000df36 @ 1000df36 ==== 
 * signature: undefined __fastcall FUN_1000df36(uint * param_1, byte * param_2)
 * body: 1000df36-1000df37
 */

void __fastcall FUN_1000df36(uint *param_1,byte *param_2)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  byte bVar7;
  undefined4 uVar5;
  byte unaff_BL;
  byte bVar8;
  byte unaff_BH;
  byte *unaff_ESI;
  byte in_CF;
  bool bVar9;
  bool bVar10;
  char *pcVar6;
  
  uVar5 = in((short)param_2);
  bVar7 = (byte)((uint)uVar5 >> 8);
  bVar3 = (byte)((uint)param_2 >> 8);
  bVar1 = bVar7 + bVar3;
  bVar9 = CARRY1(bVar7,bVar3) || CARRY1(bVar1,in_CF);
  bVar3 = (byte)uVar5;
  bVar10 = CARRY1(unaff_BL,unaff_BH) || CARRY1(unaff_BL + unaff_BH,bVar9);
  bVar8 = unaff_BL + unaff_BH + bVar9;
  bVar9 = CARRY1(*param_2,bVar3) || CARRY1(*param_2 + bVar3,bVar10);
  *param_2 = *param_2 + bVar3 + bVar10;
  bVar10 = CARRY1(*unaff_ESI,bVar3) || CARRY1(*unaff_ESI + bVar3,bVar9);
  *unaff_ESI = *unaff_ESI + bVar3 + bVar9;
  bVar7 = (byte)param_1;
  bVar9 = CARRY1(*param_2,bVar7) || CARRY1(*param_2 + bVar7,bVar10);
  *param_2 = *param_2 + bVar7 + bVar10;
  bVar10 = CARRY1(*unaff_ESI,bVar7) || CARRY1(*unaff_ESI + bVar7,bVar9);
  *unaff_ESI = *unaff_ESI + bVar7 + bVar9;
  bVar7 = bRam1c1000df + (byte)param_2;
  bVar9 = CARRY1(bRam1c1000df,(byte)param_2) || CARRY1(bVar7,bVar10);
  bRam1c1000df = bVar7 + bVar10;
  bVar7 = bVar3 + bVar8;
  cVar4 = bVar7 + bVar9;
  pcVar6 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)uVar5 >> 0x10),
                                            CONCAT11(bVar1 + in_CF,bVar3)) >> 8),cVar4);
  *pcVar6 = *pcVar6 + cVar4 + (CARRY1(bVar3,bVar8) || CARRY1(bVar7,bVar9));
  *(char **)param_2 = pcVar6 + *(int *)param_2;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


