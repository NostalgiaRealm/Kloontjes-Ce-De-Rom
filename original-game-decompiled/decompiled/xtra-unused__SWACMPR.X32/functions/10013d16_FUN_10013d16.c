
/* ==== FUN_10013d16 @ 10013d16 ==== 
 * signature: undefined __stdcall FUN_10013d16(void)
 * body: 10013d16-10013d17
 */

void FUN_10013d16(void)

{
  char *pcVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar8;
  undefined2 uVar9;
  int iVar7;
  char cVar10;
  int extraout_ECX;
  uint uVar11;
  int *piVar12;
  char unaff_BH;
  unkbyte10 extraout_ST0;
  undefined8 uVar14;
  byte bVar5;
  uint *puVar6;
  char cVar13;
  
  pcVar3 = (code *)swi(0x3c);
  uVar14 = (*pcVar3)();
  uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
  *(int *)uVar14 = *(int *)uVar14 + uVar11;
  bVar5 = (byte)uVar14;
  uVar9 = (undefined2)((ulonglong)uVar14 >> 0x10);
  bVar8 = bVar5 / 0x3c;
  bVar4 = bVar5 % 0x3c;
  puVar6 = (uint *)CONCAT31((int3)(CONCAT22(uVar9,CONCAT11(bVar8,bVar5)) >> 8),bVar4);
  uVar2 = *puVar6;
  *puVar6 = *puVar6 + uVar11;
  *(unkbyte10 *)(extraout_ECX + (int)puVar6) = extraout_ST0;
  cVar10 = (char)((uint)extraout_ECX >> 8);
  cVar13 = (char)((ulonglong)uVar14 >> 0x28) + bVar8 + (bVar4 == 0) + cVar10 + (bVar4 == 0);
  piVar12 = (int *)CONCAT22((short)((ulonglong)uVar14 >> 0x30),
                            CONCAT11(cVar13,(char)((ulonglong)uVar14 >> 0x20) + bVar8 +
                                            CARRY4(uVar2,uVar11) + cVar10 + (bVar4 == 0)));
  puVar6 = (uint *)CONCAT22((short)((uint)extraout_ECX >> 0x10),
                            CONCAT11(cVar10 + cVar13 + (bVar4 == 0),(char)extraout_ECX));
  iVar7 = CONCAT22(uVar9,CONCAT11(bVar8 + unaff_BH + (bVar4 == 0),bVar4));
  pcVar1 = (char *)(iVar7 + 0x10013c);
  *pcVar1 = *pcVar1 + unaff_BH + (bVar4 == 0);
  *piVar12 = *piVar12 + iVar7;
  *puVar6 = *puVar6 | (uint)puVar6;
  *puVar6 = *puVar6 | (uint)puVar6;
  *puVar6 = *puVar6 | (uint)puVar6;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


